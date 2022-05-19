/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_error_return.c for LIBMY
*/

#include "../includes/my.h"

int my_error_return(char const *msg)
{
    write(2, msg, my_strlen(msg));
    return 84;
}
