/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_prompt.c for 42sh
*/

#include "42sh.h"

void display_prompt(char *user, char *hostname, char *short_loc, char *result)
{
    if (!my_strcmp(result, "0"))
        my_printf("[%s@%s %s]€ ", user, hostname, short_loc, result);
    else
        my_printf("[%s@%s %s]%i € ", user, hostname, short_loc, result);
}

char *get_loc(mysh_t *mysh)
{
    char *location = get_env("PWD", mysh->myenv);
    char *home = get_env("HOME", mysh->myenv);
    char *short_loc = NULL;

    if (location) {
        if (home)
            (!my_strcmp(location, home)) ? short_loc = my_strdup("~") : 0;
        if (!short_loc) {
            location = my_revstr(location);
            (short_loc) ? free(short_loc) : 0;
            short_loc = my_get_str_tochar(location, '/', 1);
            short_loc = my_revstr(short_loc);
        }
    }
    (home) ? free(home) : 0;
    (location) ? free(location) : 0;
    return short_loc;
}

void manage_prompt(mysh_t *mysh)
{
    char *user = get_env("USER", mysh->myenv);
    char *hostname = get_env("HOSTNAME", mysh->myenv);
    char *result = my_int_to_str(mysh->result);
    char *short_loc = get_loc(mysh);
    display_prompt(user, hostname, short_loc, result);

    (user) ? free(user) : 0;
    (hostname) ? free(hostname) : 0;
    (short_loc) ? free(short_loc) : 0;
    (result) ? free(result) : 0;
}
