/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_add_str_to_str.c for LIBMY
*/

#include "../includes/my.h"

char *my_add_str_to_str(char *str1, char *str2)
{
    char *tmp = NULL;

    if ((tmp = my_malloc_str(my_strlen(str1) + my_strlen(str2))) == NULL)
        return NULL;
    tmp = my_strcpy(tmp, str1);
    tmp = my_strcat(tmp, str2);
    return tmp;
}
