/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** get_prompt_info.c for 42sh
*/

#include "42sh.h"

char *get_branch(void)
{
    char *str = open_file(".git/HEAD");
    char *branch = NULL;
    int len = 0;
    int j = 0;
    int i = 0;

    str[my_strlen(str) - 1] = 0;
    for (i = 16; str[i]; i++, len++);
    branch = malloc(sizeof(char) * (len + 1));
    if (!branch) {
        free(str);
        return "???";
    }
    for (i = 16; str[i]; i++, j++)
        branch[j] = str[i];
    branch[j] = str[i];
    free(str);
    return branch;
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
