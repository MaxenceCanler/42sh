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

    my_printf("%s%s -", COLOR_RESET, TXT_WHITE);
    my_printf("%s%s GIT:(", BOLD, TXT_BLUE);
    my_printf("%s%s%s", COLOR_RESET, TXT_WHITE, branch);
    my_printf("%s%s)", BOLD, TXT_BLUE);
    free (branch);
}

void display_prompt(char *user, char *hostname, char *short_loc, int result)
{
    char *verif = open_file(".git/HEAD");

    my_printf("%s%s┌── ", BOLD, TXT_WHITE);
    my_printf("%s%s@%s", TXT_BLUE, user, hostname);
    my_printf("%s%s:", COLOR_RESET, TXT_WHITE);
    my_printf("%s%s%s", BOLD, TXT_CYAN, short_loc);
    (verif) ? display_branch() : 0;
    (verif) ? free (verif) : 0;
    my_printf("%s%s\n└─", COLOR_RESET, TXT_WHITE);
    (result) ? my_printf("%s%s %i", BOLD, TXT_RED, result) : 0;
    my_printf("%s%s $> ", COLOR_RESET, TXT_WHITE);
    reset_colorize();
}
