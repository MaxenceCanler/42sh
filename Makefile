##
## EPITECH PROJECT, 2022
## 42sh
## File description:
## Makefile for 42sh
##

BUILTIN_DIR		=	builtins/
BUILTIN_FILES	=	env_tools.c		\
					get_env.c		\
					my_cd.c			\
					my_echo.c		\
					my_env.c		\
					my_exit.c		\
					my_pwd.c		\
					my_setenv.c		\
					my_unsetenv.c
BUILTIN			=	$(addprefix $(BUILTIN_DIR), $(BUILTIN_FILES))

HISTORY_DIR		=	history/
HISTORY_FILES	=	manage_history.c
HISTORY			=	$(addprefix $(HISTORY_DIR), $(HISTORY_FILES))

PIPES_DIR		=	pipes/
PIPES_FILES		=	manage_pipe_arg.c		\
					manage_pipe.c			\
					reset_pipe.c
PIPES			=	$(addprefix $(PIPES_DIR), $(PIPES_FILES))

PROMPT_DIR		=	prompt/
PROMPT_FILES	=	display_prompt.c	\
					manage_prompt.c
PROMPT			=	$(addprefix $(PROMPT_DIR), $(PROMPT_FILES))

GET_ARG_DIR		=	get_arg/
GET_ARG_FILES	=	clean_buffer.c		\
					get_myac.c			\
					get_myav.c
GET_ARG			=	$(addprefix $(GET_ARG_DIR), $(GET_ARG_FILES))

REDIRECTS_DIR	=	redirects/
REDIRECTS_FILES	=	check_left_redirect_arg.c	\
					check_right_redirect_arg.c	\
					manage_redirect.c			\
					redirect_std.c				\
					reset_redir.c
REDIRECTS		=	$(addprefix $(REDIRECTS_DIR), $(REDIRECTS_FILES))

SEPARATORS_DIR		=	separators/
SEPARATORS_FILES	=	manage_semicolon.c
SEPARATORS			=	$(addprefix $(SEPARATORS_DIR), $(SEPARATORS_FILES))

TOOLS_DIR	=	tools/
TOOLS_FILES	=	my_str_to_word_array.c
TOOLS		=	$(addprefix $(TOOLS_DIR), $(TOOLS_FILES))

SRCS_DIR	=	src/
SRCS_FILES	=	$(BUILTIN)					\
				$(HISTORY)					\
				$(PIPES)					\
				$(PROMPT)					\
				$(GET_ARG)					\
				$(REDIRECTS)				\
				$(SEPARATORS)				\
				$(TOOLS)					\
				check_input_2.c				\
				check_input.c				\
				exec_bin.c					\
				exec_functions.c			\
				main.c						\
				manage_arg.c				\
				manage_input.c				\
				manage_struct.c				\
				parse_input.c				\
				path_management.c			\
				open_file.c					\
				clean_str.c

SRCS		=	$(addprefix $(SRCS_DIR), $(SRCS_FILES))

OBJS	=	$(SRCS:.c=.o)

NAME	=	42sh

LIB_LOCATION	=	./lib/my

INCLUDE_LOCATON	=	./includes

LIB_FLAGS	=	-L$(LIB_LOCATION) -lmy

DEBUG_FLAGS	=	-Wall -Wextra -g

CFLAGS	=	-I $(INCLUDE_LOCATON) -I $(LIB_LOCATION)/includes

all:	make_lib $(NAME)

$(NAME):	$(OBJS)
			gcc -o $(NAME) $(OBJS) $(CFLAGS) $(LIB_FLAGS)

debug:	make_lib
		gcc -o $(NAME) $(SRCS) $(CFLAGS) $(LIB_FLAGS) $(DEBUG_FLAGS)

undo:	undo_lib fclean

make_lib:
			make -C $(LIB_LOCATION)

make_lib_debug:
				make debug -C $(LIB_LOCATION)

undo_lib:
			make undo -C $(LIB_LOCATION)

run:
		clear &&	\
		make debug &&	\
		valgrind --leak-check=full --show-leak-kinds=all ./$(NAME)

mr_clean:
			find . -type f -name "#*#" -delete -print
			find . -type f -name "*~" -delete -print
			find . -type f -name "*.tmp" -delete -print
			find . -type f -name "vgcore.*" -delete -print

clean:
		rm -f $(OBJS)

fclean:	clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
