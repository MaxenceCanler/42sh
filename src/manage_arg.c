/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_arg.c for 42sh
*/

#include "42sh.h"

char *rm_str_start(char *str, int start)
{
    char *tmp = NULL;
    int j = 0;

    if ((tmp = my_malloc_str(my_strlen(str))) == NULL)
        return NULL;
    for (int i = start; str[i]; i++, j++)
        tmp[j] = str[i];
    tmp[j] = '\0';
    free(str);
    return tmp;
}

int rm_double_quotes(char **tab)
{
    int len = 0;

    for (int i = 0; tab[i]; i++) {
        (tab[i][0] == '"') ? tab[i] = rm_str_start(tab[i], 1) : 0;
        len = my_strlen(tab[i]) - 1;
        (tab[i][len] == '"') ? tab[i][len] = '\0' : 0;
    }
    return 0;
}

int get_arg(char *tmp, mysh_t *mysh)
{
    if (tmp[my_strlen(tmp) - 1] != '\n')
        tmp = my_add_str_to_str(tmp, "\n");
    mysh->myac = get_myac(tmp);
    if ((mysh->myav = get_myav(tmp, mysh->myac)) == NULL)
        return ERROR_CODE;
    rm_double_quotes(mysh->myav);
    return 0;
}
