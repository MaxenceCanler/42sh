/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** display_prompt.c for 42sh
*/

#include "42sh.h"

void display_branch(void)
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
    colorize(2, BOLD, TXT_MAGENTA);
    my_printf("%s@%s", user, hostname);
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
