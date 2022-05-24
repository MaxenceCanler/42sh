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

    my_printf("")
    fd = open(filepath, O_RDONLY);
    if (fd == -1) {
        close(fd);
        exit(my_error_return(OPEN_FAIL));
    } else {
        buffer = malloc(sizeof(char) * size_file);
        buffer = my_memset(buffer, '\0', size_file);
        read_file(fd, &buffer, size_file);
    }
    return buffer;
}
