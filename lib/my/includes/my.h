/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my.h for LIBMY
*/

#ifndef _MY_H_
    #define _MY_H_

    #include "color.h"
    #include "my_macro.h"
    #include "my_typedef.h"

    #include <stdarg.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <stdbool.h>

// src
// src/my_char_is

int my_char_isletter(char c);
int my_char_isnum(char c);
int my_char_isprintable(char c);
int my_char_isspecial(char c);

// src/my_printf
// src/my_printf/conversion_specifiers

int convert(char aftermod, va_list list);

// src/my_printf/my_printf

int my_printf(char const *str, ...);

// src/my_printf/put_conversion

int mod_s_up(char *str);
int my_unsigned_intlen(unsigned int nb, int base_len);
int my_put_nbr_base(unsigned int nb, char *base);
int my_put_oct(int nb);

// src/my_put

void my_put_double_tab(char **tab);
void my_put_int_arr(int *arr, int size);
void my_put_int_double_tab(int **tab, int height, int width);
void my_put_nbr(int nb);
void my_putchar(char c);
void my_putstr_error(char const *str);
void my_putstr(char const *str);

// src/my_str_is

int my_str_isalpha(char const *str);
int my_str_isalphanum(char const *str);
int my_str_islower(char const *str);
int my_str_isnum(char const *str);
int my_str_isprintable(char const *str);
int my_str_isupper(char const *str);

// ./

char *my_add_str_to_str(char *str1, char *str2);
int my_atoi(char *str);
int my_compute_power_rec(int nb, int power);
int my_compute_square_root(int nb);
int my_count_char(char *str, char to_find);
int my_error_return(char const *msg);
int my_find_prime_sup(int nb);
void my_free_double_tab(char **tab);
char *my_get_str_tochar(char *str, char limit, int rec);
int my_get_tab_str_index(char **tab, char *str);
int my_getnbr(char const *str);
int my_height_double_tab(char **tab);
char *my_int_to_str(int nb);
int my_intlen(int nb);
int my_is_prime(int nb);
int my_isneg(int nb);
char **my_malloc_double_tab(char **tab, int height, int width);
char *my_malloc_str(int width);
char *my_memset(char *str, char character, unsigned int size);
char *my_revstr(char *str);
char *my_rm_space(char *str);
char **my_rm_tab_lines(char **tab, int index, int nb_lines);
int my_showmem(char const *str, int size);
int my_showstr(char const *str);
int my_size_tab(char **tab);
void my_sort_int_array(int *tab, int size);
int my_str_have(char const *str, char const *to_find);
int nb_lines(char *str, char delim);
char **my_str_to_tab(char *str, char **tab, char delim);
char *my_strcapitalize(char *str);
char *my_strcat(char *dest, char const *src);
int my_strcmp(char const *s1, char const *s2);
char *my_strcpy(char *dest, char const *src);
char *my_strdup_from(char *str, int i);
char *my_strdup(char const *str);
int my_strlen_tochar(char const *str, char c);
int my_strlen(char const *str);
char *my_strlowcase(char *str);
char *my_strncat(char *dest, char const *src, int nb);
int my_strncmp(char const *s1, char const *s2, int n);
char *my_strncpy(char *dest, char const *src, int n);
char *my_strndup(char const *str, int n);
char *my_strstr(char *str, char const *to_find);
int my_strtoi(char *str, char **end);
char *my_strupcase(char *str);
void my_swap(int *a, int *b);
char **my_tab_dup(char **tab);
bool my_tab_have(char **tab, const char *str);
char *my_tab_to_str(char **tab);

#endif // !_MY_H_
