/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_history.c for 42sh
*/

#include "42sh.h"

char *get_history_path(mysh_t *mysh)
{
    char *pathfile = NULL;
    char *home_path = get_env("HOME", mysh->myenv);

    if (home_path == NULL)
        home_path = my_strdup(mysh->rescue_history_loc);
    if ((pathfile = my_malloc_str(my_strlen(home_path) + 15)) == NULL)
        return NULL;
    pathfile = my_strcpy(pathfile, home_path);
    pathfile = my_strcat(pathfile, "/.mysh_history");
    (home_path) ? free(home_path) : 0;
    return pathfile;
}

char *get_history(mysh_t *mysh)
{
    struct stat st;
    int fd = 0;
    char *buffer = NULL;
    unsigned int size_file = 0;
    char *filepath = get_history_path(mysh);

    if ((fd = open(filepath, O_CREAT | O_RDWR | O_APPEND, 0664)) < 0) {
        perror("open");
        close(fd);
        free(filepath);
        mysh->result = ERROR_CODE;
        return NULL;
    } else {
        stat(filepath, &st);
        size_file = st.st_size;
        buffer = malloc(sizeof(char) * size_file + 1);
        buffer = my_memset(buffer, '\0', size_file + 1);
        read_history(fd, &buffer, size_file);
    }
    free(filepath);
    return buffer;
}

void read_history(int fd, char *(*buffer), unsigned int size_file)
{
    int result_read = read(fd, *buffer, size_file);

    close(fd);
    if (result_read == -1)
        my_putstr_error(READ_FAIL);
    else if (result_read == 0)
        my_putstr_error("No history.\n");
}

int save_command(mysh_t *mysh, char *command)
{
    int fd = 0;
    char *filepath = get_history_path(mysh);

    if ((fd = open(filepath, O_CREAT | O_RDWR | O_APPEND, 0664)) < 0) {
        perror("open");
        close(fd);
        free(filepath);
        return mysh->result = ERROR_CODE;
    }
    if (write(fd, command, my_strlen(command)) < 0) {
        perror("write");
        close(fd);
        free(filepath);
        return mysh->result = ERROR_CODE;
    }
    close(fd);
    free(filepath);
    return SUCCESS_CODE;
}
