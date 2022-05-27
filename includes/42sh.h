/*
** EPITECH PROJECT, 2021
** 42sh
** File description:
** minishell2.h for 42sh
*/

#ifndef _42SH_H_
    #define _42SH_H_

    #include "my.h"
    #include "macro.h"
    #include "struct.h"

    #include <errno.h>
    #include <dirent.h>
    #include <stdarg.h>
    #include <stdio.h>
    #include <signal.h>
    #include <fcntl.h>
    #include <unistd.h>
    #include <string.h>
    #include <sys/wait.h>
    #include <sys/stat.h>
    #include <sys/types.h>

// src/
// builtins/
// env_tools.c
char *assemble_line(char *var_name, char *new_value);
void replace_env(mysh_t *mysh, char **new_env);
void repair_env_pwd(mysh_t *mysh);
// get_env.c
char *get_env(char *to_find, char **env);
// my_cd.c
int error_cd(char *location);
void my_cd_sub_sub(mysh_t *mysh, int res, char *to_go);
void my_cd_sub(mysh_t *mysh);
void my_cd(mysh_t *mysh);
void my_cd_home(mysh_t *mysh);
// my_echo.c
int echo_illegal_error(char c);
bool echo_error(mysh_t *mysh, char *str);
bool echo_var(mysh_t *mysh, char *str, int tmp_res);
int echo_str(mysh_t *mysh, int tmp_res, char *str);
void my_echo(mysh_t *mysh);
// my_env.c
void my_env(mysh_t *mysh);
// my_exit.c
int my_exit(mysh_t *mysh);
// my_pwd.c
void my_pwd(mysh_t *mysh);
// my_setenv.c
bool check_my_setenv_arg(mysh_t *mysh);
int add_env(mysh_t *mysh, char *var_name, char *new_value);
void my_setenv(mysh_t *mysh);
// my_unsetenv.c
bool check_my_unsetenv_arg(mysh_t *mysh);
int rm_env(mysh_t *mysh, char *var_name);
void my_unsetenv(mysh_t *mysh);

// get_arg/
// clean_buffer.c
char *clean_buffer(char *buffer);
char *clean_op(char *str, char op);
// get_myac.c
int get_myac(char *buffer);
// get_myav.c
char **get_myav(char *input, int myac);

// history/
// manage_history.c
char *get_history_path(mysh_t *mysh);
char *get_history(mysh_t *mysh);
void read_history(int fd, char *(*buffer), unsigned int size_file);
int save_command(mysh_t *mysh, char *command);

// pipes/
// manage_pipe_arg.c
char *get_pipe_arg(char *buffer, int *i);
int get_pipe_pos(char *buffer, bool first);
int setup_pipe(mysh_t *mysh, char *buffer);
// manage_pipe.c
int manage_in_pipe(mysh_t *mysh, char *buffer, int fd[], pid_t pid);
int manage_middle_pipe(mysh_t *mysh, char *buffer, int fd[], pid_t pid);
int manage_out_pipe(mysh_t *mysh, char *buffer, int fd[], pid_t pid);
int do_pipe(mysh_t *mysh, int fd[], char *buffer, int pos);
// reset_pipe.c
int reset_pipe(int fd[], pid_t pid, int pos);

// prompt/
// display_prompt.c
void display_branch(void);
void display_prompt(char *user, char *hostname, char *short_loc, int result);
// manage_prompt.c
char *get_branch(void);
char *get_loc(mysh_t *mysh);
void manage_prompt(mysh_t *mysh);

// redirects/
// check_left_redirect_arg.c
int check_lr_next_next_index(mysh_t *mysh, int index);
int check_lr_next_index(mysh_t *mysh, int index);
int check_lr_index(mysh_t *mysh);
// check_right_redirect_arg.c
int check_rr_next_next_index(mysh_t *mysh, int index);
int check_rr_next_index(mysh_t *mysh, int index);
int check_rr_index(mysh_t *mysh);
// manage_redirect.c
int left_redirect(mysh_t *mysh, int index);
int right_redirect(mysh_t *mysh, int index);
int check_left_redirect(mysh_t *mysh, char *tmp);
int check_right_redirect(mysh_t *mysh, char *tmp);
// redirect_std.c
int redirect_input(mysh_t *mysh, char *filepath);
int redirect_output(mysh_t *mysh, char *filepath, bool append);
// reset_redir.c
void reset_redir(mysh_t *mysh);

// separators/
// manage_semicolon.c
int setup_semicolon(mysh_t *mysh, char *buffer);
int do_semicolon(mysh_t *mysh, char *buffer, int *act_nb_semicolon);

// tools/
// clean_str.c
char *str_tab(char *str);
int verif_char(char c, char *d);
char *clean_str(char *str, char *d);
// my_str_to_word_array.c
int delimiter(char *d, char c);
void world_fill(char *dest, char *str, char *d, int i);
int count_word(char *str, char *d);
int len_word(char *str, char *d, int i);
char **str_to_word_array(char *src, char *d);

// check_input_2.c
bool not_managed(char *str);
bool check_void_input(char *buffer);
// check_input.c
int check_input_commands(mysh_t *mysh, char *tmp, bool child);
int check_input_pipe(mysh_t *mysh, char *tmp);
int check_input_semicolon(mysh_t *mysh, char *buffer);
int check_input_presence(mysh_t *mysh, char *buffer);
// exec_bin.c
void exec_bin_error(mysh_t *mysh, char *exe);
void exec_bin(mysh_t *mysh);
int check_segfault(mysh_t *mysh, int status);
int sub_process(mysh_t *mysh);
// exec_functions.c
bool managed_function(char *exec);
int my_commands(mysh_t *mysh);
int use_commands(mysh_t *mysh, bool child);
// main.c
int main(int ac, char **av, char **env);
// manage_arg.c
char *rm_str_start(char *str, int start);
int rm_double_quotes(char **tab);
int get_arg(char *tmp, mysh_t *mysh);
// manage_input.c
void manage_ctrl_c(int sig);
int get_commands(char *buffer, t_ul buff_size, mysh_t *mysh);
int setup_commands(mysh_t *mysh);
// manage_struct.c
int init_struct(mysh_t *mysh, char **env);
int free_struct(mysh_t *mysh);
// parse_input.c
char *build_sub_buffer(char *buffer, int *i, char limit);
char *my_get_str_tochar_loop(char *str, char limit, int rec, int *i);
// path_management.c
char *find_path(char **myav, char **all_paths);
bool is_exec(char *str);
char *get_env_path(mysh_t *mysh);
int get_path(mysh_t *mysh);
// open_file.c
void read_file(int fd, char *(*buffer), size_t size_file);
char *open_file(char *filepath);

#endif // !_42SH_H_
