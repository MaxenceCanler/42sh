/*
** EPITECH PROJECT, 2022
** Corewar
** File description:
** file_management.c for asm
*/

#include "42sh.h"

char *open_file(char *filepath)
{
    int fd = 0;
    char *buffer = NULL;
    size_t size_file = BUFF_SIZE;

    fd = open(filepath, O_RDONLY);
    if (fd == -1) {
        close(fd);
        return NULL;
    } else {
        buffer = malloc(sizeof(char) * size_file);
        buffer = my_memset(buffer, '\0', size_file);
        read_file(fd, &buffer, size_file);
    }
    return buffer;
}

void read_file(int fd, char *(*buffer), size_t size_file)
{
    int result_read = read(fd, *buffer, size_file);

    close(fd);
    if (result_read == -1)
        exit(my_error_return(READ_FAIL));
    else if (result_read == 0)
        exit(my_error_return(READ_EMPTY));
}
