/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** my_pwd.c for 42sh
*/

#include "42sh.h"

void my_pwd(mysh_t *mysh)
{
    char buffer[BUFF_SIZE];

    mysh->result = SUCCESS_CODE;
    if ((getcwd(buffer, BUFF_SIZE)) == NULL)
        mysh->result = ERROR_CODE;
    else
        my_printf("%s\n", buffer);
    return;
}
