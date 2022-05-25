/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_prompt.c for 42sh
*/

#include "42sh.h"

char *get_branch()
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

void display_branch()
{
    char *branch = get_branch();

    colorize(2, BOLD, TXT_BLUE);
    my_printf(" git:(");
    colorize(2, BOLD, TXT_RED);
    my_printf("%s", branch);
    colorize(2, BOLD, TXT_BLUE);
    my_printf(")");
    free (branch);
}

void display_prompt(char *user, char *hostname, char *short_loc, int result)
{
    char *verif = open_file(".git/HEAD");

    (result == 0) ? colorize(2, BOLD, TXT_GREEN) : colorize(2, BOLD, TXT_RED);
    my_printf("(%i)➤ ", result);
    colorize(2, BOLD, TXT_WHITE);
    my_putchar(':');
    colorize(2, BOLD, TXT_CYAN);
    my_printf("%s", short_loc);
    (verif) ? display_branch() : 0;
    (verif) ? free (verif) : 0;
    colorize(2, BOLD, TXT_YELLOW);
    my_putstr(" ➳❥ ");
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
