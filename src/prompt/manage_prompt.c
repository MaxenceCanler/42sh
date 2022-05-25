/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_prompt.c for 42sh
*/

#include "42sh.h"

void display_prompt(char *user, char *hostname, char *short_loc, int result)
{
    colorize(2, BOLD, TXT_BLUE);
    my_printf("%s@%s", user, hostname);
    reset_colorize();
    colorize(1, BOLD);
    my_putchar(':');
    reset_colorize();
    colorize(2, BOLD, TXT_MAGENTA);
    my_printf("%s", short_loc);
    reset_colorize();
    if (result != 0) {
        colorize(2, BOLD, TXT_RED);
        my_printf(" %i", result);
        reset_colorize();
    }
    colorize(1, BOLD);
    my_putstr("$ ");
    reset_colorize();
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
    } else {
        short_loc = my_strdup("LOCATION");
    }
    (home) ? free(home) : 0;
    (location) ? free(location) : 0;
    return short_loc;
}

void manage_prompt(mysh_t *mysh)
{
    char *user = get_env("USER", mysh->myenv);
    char *hostname = get_env("HOSTNAME", mysh->myenv);
    char *short_loc = get_loc(mysh);

    (!user) ? user = my_strdup("USER") : 0;
    (!hostname) ? hostname = my_strdup("HOSTNAME") : 0;
    display_prompt(user, hostname, short_loc, mysh->result);
    (user) ? free(user) : 0;
    (hostname) ? free(hostname) : 0;
    (short_loc) ? free(short_loc) : 0;
}
