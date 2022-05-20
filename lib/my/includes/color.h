/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** color.h for LIBMY
*/

#ifndef _COLOR_H_
    #define _COLOR_H_

    #define COLOR "\033["
    #define COLOR_NORMAL ""
    #define END_COLOR "m"

    #define COLOR_RESET "\033[0m"

    #define BOLD "\033[1m"
    #define FAINT "\033[2m"
    #define ITALIC "\033[3m"
    #define COLOR_REVERSE "\033[7m"

    #define TXT_BLACK "\033[30m"
    #define TXT_RED "\033[31m"
    #define TXT_GREEN "\033[32m"
    #define TXT_YELLOW "\033[33m"
    #define TXT_BLUE "\033[34m"
    #define TXT_MAGENTA "\033[35m"
    #define TXT_CYAN "\033[36m"
    #define TXT_WHITE "\033[37m"
    #define TXT_DEFAULT "\033[39m"

    #define BG_BLACK "\033[40m"
    #define BG_RED "\033[41m"
    #define BG_GREEN "\033[42m"
    #define BG_YELLOW "\033[43m"
    #define BG_BLUE "\033[44m"
    #define BG_MAGENTA "\033[45m"
    #define BG_CYAN "\033[46m"
    #define BG_WHITE "\033[47m"
    #define BG_DEFAULT "\033[49m"

// colorize_txt.c
void colorize(int nb_arg, ...);
void reset_colorize(void);

#endif // !_COLOR_H_
