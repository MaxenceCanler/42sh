/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** path_management.c for 42sh
*/

#include "42sh.h"

char *find_path(char **myav, char **all_paths)
{
    char *bin = NULL;
    int size = 0;

    for (int i = 0; all_paths[i]; i++) {
        size = (my_strlen(all_paths[i]) + (my_strlen(myav[0]) + 2));
        if ((bin = my_malloc_str(size)) == NULL)
            return NULL;
        my_strcpy(bin, all_paths[i]);
        my_strcat(bin, "/");
        my_strcat(bin, myav[0]);
        if (!access(bin, F_OK))
            return bin;
        free(bin);
    }
    return NULL;
}

bool is_exec(char *str)
{
    if (my_strlen(str) >= 2) {
        if (!my_strncmp(str, "./", 2))
            return true;
    }
    if (my_strlen(str) >= 1) {
        if (str[0] == '/')
            return true;
    }
    return false;
}

char *get_env_path(mysh_t *mysh)
{
    char *path = NULL;
    char *path_env = get_env("PATH", mysh->myenv);

    if (path_env == NULL) {
        (path_env) ? free(path_env) : 0;
        return NULL;
    } else {
        path = my_strdup(path_env);
        (path_env) ? free(path_env) : 0;
    }
    return path;
}

int get_path(mysh_t *mysh)
{
    char **all_paths = NULL;
    char *bin = NULL;
    char *path = NULL;

    if (is_exec(mysh->myav[0]) == false) {
        path = get_env_path(mysh);
        if (path == NULL)
            return 84;
        all_paths = my_str_to_tab(path, all_paths, ':');
        bin = find_path(mysh->myav, all_paths);
        my_free_double_tab(all_paths);
        if (bin) {
            free(mysh->myav[0]);
            mysh->myav[0] = my_strdup(bin);
            free(bin);
        }
    }
    free(path);
    return 0;
}
