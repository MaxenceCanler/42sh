/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** display_prompt.c for 42sh
*/

#include "42sh.h"

// void display_branch(void)
// {
//     char *branch = get_branch();

//     colorize(2, BOLD, TXT_BLUE);
//     my_printf(" git:(");
//     colorize(2, BOLD, TXT_RED);
//     my_printf("%s", branch);
//     colorize(2, BOLD, TXT_BLUE);
//     my_printf(")");
//     free (branch);
// }

// void display_prompt(char *user, char *hostname, char *short_loc, int result)
// {
//     char *verif = open_file(".git/HEAD");

//     (result == 0) ? colorize(2, BOLD, TXT_GREEN) : colorize(2, BOLD, TXT_RED);
//     my_printf("(%i)➤ ", result);
//     colorize(2, BOLD, TXT_MAGENTA);
//     my_printf("%s@%s", user, hostname);
//     colorize(2, BOLD, TXT_WHITE);
//     my_putchar(':');
//     colorize(2, BOLD, TXT_CYAN);
//     my_printf("%s", short_loc);
//     (verif) ? display_branch() : 0;
//     (verif) ? free (verif) : 0;
//     colorize(2, BOLD, TXT_YELLOW);
//     my_putstr(" ➳❥ ");
//     reset_colorize();
// }

/////////////////////////////////////////////////////////////////

// ┌─┤USER@LOCALHOST:LOCATION │ GIT:(branch)
// └─ (84) $>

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