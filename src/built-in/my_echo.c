/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** my_echo.c for 42sh
*/

#include "42sh.h"

int echo_illegal_error(char c)
{
    if (c == '?')
        return 0;
    if ((c >= ' ' && c <= '/') || (c >= ':' && c <= '@') ||
        (c >= '[' && c <= '`') || (c >= '{' && c <= '~'))
        return 1;
    return 0;
}

bool echo_error(mysh_t *mysh, char *str)
{
    if (my_strlen(str) < 2)
        return true;
    if (echo_illegal_error(str[1]) == 1) {
        my_putstr_error(ECHO_ILL_VAR);
        mysh->result = 1;
        return true;
    }
    return false;
}

bool echo_var(mysh_t *mysh, char *str, int tmp_res)
{
    char *tmp = NULL;
    char *var = NULL;

    if (str[0] == '$') {
        if (echo_error(mysh, str) == true)
            return true;
        if (str[1] == '?') {
            my_put_nbr(tmp_res);
            return true;
        }
        tmp = rm_str_start(my_strdup(str), 1);
        if ((var = get_env(tmp, mysh->myenv)) != NULL) {
            my_putstr(var);
            free(var);
        }
        free(tmp);
        return true;
    }
    return false;
}

int echo_str(mysh_t *mysh, int tmp_res, char *str)
{
    char *tmp = NULL;

    for (int i = 0; str[i]; i++) {
        if (str[i] == '$') {
            tmp = my_strdup_from(str, i);
            i += my_strlen(tmp);
            echo_var(mysh, tmp, tmp_res);
            free(tmp);
        } else {
            my_putchar(str[i]);
        }
        if (i >= my_strlen(str))
            break;
    }
    return 0;
}

void my_echo(mysh_t *mysh)
{
    int tmp_res = mysh->result;

    mysh->result = 0;
    for (int i = 1; mysh->myav[i]; i++) {
        echo_str(mysh, tmp_res, mysh->myav[i]);
        if (i < (mysh->myac - 1))
            my_putchar(' ');
    }
    my_putchar('\n');
    return;
}
