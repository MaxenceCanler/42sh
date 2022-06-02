##
## EPITECH PROJECT, 2021
## LIBMY
## File description:
## Makefile for LIBMY
##

CHAR_IS_DIR		=	my_char_is/
CHAR_IS_FILES	=	my_char_isletter.c		\
					my_char_isnum.c			\
					my_char_isprintable.c	\
					my_char_isspecial.c
CHAR_IS			=	$(addprefix $(CHAR_IS_DIR), $(CHAR_IS_FILES))

PRINTF_DIR		=	my_printf/
PRINTF_FILES	=	conversion_specifiers.c		\
					my_printf.c					\
					put_conversion.c
PRINTF			=	$(addprefix $(PRINTF_DIR), $(PRINTF_FILES))

PUT_DIR		=	my_put/
PUT_FILES	=	my_put_double_tab.c		\
				my_put_int_arr.c		\
				my_put_int_double_tab.c	\
				my_put_nbr.c			\
				my_putchar.c			\
				my_putstr_error.c		\
				my_putstr.c
PUT			=	$(addprefix $(PUT_DIR), $(PUT_FILES))

STR_IS_DIR		=	my_str_is/
STR_IS_FILES	=	my_str_isalpha.c		\
					my_str_isalphanum.c		\
					my_str_islower.c		\
					my_str_isnum.c			\
					my_str_isprintable.c	\
					my_str_isupper.c
STR_IS			=	$(addprefix $(STR_IS_DIR), $(STR_IS_FILES))

STR_TOOLS_DIR	=	my_str_tools/
STR_TOOLS_FILES	=	$(STR_IS)				\
					my_add_str_to_str.c		\
					my_get_str_tochar.c		\
					my_malloc_str.c			\
					my_revstr.c				\
					my_rm_space.c			\
					my_str_have.c			\
					my_strcapitalize.c		\
					my_strcat.c				\
					my_strcmp.c				\
					my_strcpy.c				\
					my_strdup_from.c		\
					my_strdup.c				\
					my_strlen_tochar.c		\
					my_strlen.c				\
					my_strlowcase.c			\
					my_strncat.c			\
					my_strncmp.c			\
					my_strncpy.c			\
					my_strndup.c			\
					my_strstr.c				\
					my_strtoi.c				\
					my_strupcase.c
STR_TOOLS		=	$(addprefix $(STR_TOOLS_DIR), $(STR_TOOLS_FILES))

TAB_TOOLS_DIR	=	my_tab_tools/
TAB_TOOLS_FILES	=	my_free_double_tab.c	\
					my_get_tab_str_index.c	\
					my_height_double_tab.c	\
					my_malloc_double_tab.c	\
					my_rm_tab_lines.c		\
					my_size_tab.c			\
					my_str_to_tab.c			\
					my_tab_dup.c			\
					my_tab_have.c			\
					my_tab_to_str.c
TAB_TOOLS		=	$(addprefix $(TAB_TOOLS_DIR), $(TAB_TOOLS_FILES))

SRCS_DIR	=	src/
SRCS_FILES	=	$(CHAR_IS)					\
				$(PRINTF)					\
				$(PUT)						\
				$(STR_TOOLS)				\
				$(TAB_TOOLS)				\
				colorize_txt.c				\
				my_atoi.c					\
				my_compute_power_rec.c		\
				my_compute_square_root.c	\
				my_count_char.c				\
				my_error_return.c			\
				my_find_prime_sup.c			\
				my_getnbr.c					\
				my_int_to_str.c				\
				my_intlen.c					\
				my_is_prime.c				\
				my_isneg.c					\
				my_memset.c					\
				my_showmem.c				\
				my_showstr.c				\
				my_sort_int_array.c			\
				my_swap.c
SRCS		=	$(addprefix $(SRCS_DIR), $(SRCS_FILES))

OBJS	=	$(SRCS:.c=.o)

CFLAGS	=	-I includes/

NAME	=	libmy.a

all:	$(NAME)

$(NAME):	$(OBJS)
			ar rc $(NAME) $(OBJS)
			cp $(NAME) ../

mr_clean:
			find . -type f -name "#*#" -delete -print
			find . -type f -name "*~" -delete -print
			find . -type f -name "vgcore.*" -delete -print

undo:	fclean
		rm -f ../$(NAME)

clean:
		rm -f $(OBJS)

fclean:	clean
		rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
