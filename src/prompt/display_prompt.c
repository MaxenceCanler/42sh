/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** display_prompt.c for 42sh
*/

#include "42sh.h"

void display_prompt(char *user, char *hostname, char *short_loc, int result)
{
    my_printf("%s%s┌── ", BOLD, TXT_WHITE);
    my_printf("%s%s@%s", TXT_BLUE, user, hostname);
    my_printf("%s%s:", COLOR_RESET, TXT_WHITE);
    my_printf("%s%s%s", BOLD, TXT_CYAN, short_loc);
    my_printf("%s%s\n└─", COLOR_RESET, TXT_WHITE);
    (result) ? my_printf("%s%s %i", BOLD, TXT_RED, result) : 0;
    my_printf("%s%s $> ", COLOR_RESET, TXT_WHITE);
    reset_colorize();
}
