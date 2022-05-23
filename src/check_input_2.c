/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** check_input_2.c for 42sh
*/

#include "42sh.h"

bool not_managed(char *str)
{
    // if (my_str_have(str, "<<")) {
    //     my_putstr_error("./mysh: \"<<\" not managed.\n");
    //     return true;
    // }
    return false;
}

bool check_void_input(char *buffer)
{
    for (int i = 0; buffer[i]; i++) {
        if (buffer[i] != ' ' && buffer[i] != '\t' && buffer[i] != '\n')
            return false;
    }
    return true;
}
