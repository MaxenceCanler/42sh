/*
** EPITECH PROJECT, 2021
** 42sh
** File description:
** macro.h for 42sh
*/

#ifndef _MACRO_H_
    #define _MACRO_H_

    // exit status
    #define ERROR_CODE 84
    #define SUCCESS_CODE 0

    // mysh errors
    #define MYSH_TOO_MANY_ARG "mysh: Too many arguments.\n"

    // cd errors
    #define CD_TOO_MANY_ARG "cd: Too many arguments.\n"

    // echo erros
    #define ECHO_NO_MATCH "echo: No match.\n"
    #define ECHO_NO_VAR ": Undefined variable.\n"
    #define ECHO_ILL_VAR "Illegal variable name."

    // env errors
    #define ENV_TOO_MANY_ARG "env: Error: Too many arguments.\n"

    // unsetenv errors
    #define UNSETENV_TOO_FEW_ARG "unsetenv: Too few arguments.\n"
    #define UNSETENV_TOO_MANY_ARG "unsetenv: Too many arguments.\n"

    // setenv errors
    #define SETENV_TOO_MANY_ARG "setenv: Too many arguments.\n"
    #define SETENV_NO_LET "setenv: Variable name must begin with a letter.\n"
    #define SETENV_NO_ALPHANUM_1 "setenv: Variable name must contain "
    #define SETENV_NO_ALPHANUM_2 "alphanumeric characters.\n"

    // redirects errors
    #define REDIR_AMBIGUOUS "Ambiguous output redirect.\n"
    #define REDIR_MISSING "Missing name for redirect.\n"
    #define NULL_CMD "Invalid null command.\n"

    // files errors
    #define OPEN_FILE_FAIL "error: Cannot open file.\n"
    #define CREATE_FILE_FAIL "error: Cannot create file.\n"
    #define READ_FAIL "error: Cannot read file.\n"
    #define READ_EMPTY "error: Empty file.\n"
    #define WRITE_FAIL "error: Cannot write in file.\n"

    // exotic error messages
    #define MISSING_QUOTE "Unmatched \'\"\'\n"
    #define NO_FILE_OR_DIR ": No such file or directory.\n"
    #define NO_DIR ": Not a directory.\n"
    #define NO_PERM ": Permission denied.\n"
    #define NO_CMD ": Command not found.\n"
    #define FLOAT_EXCEPT "Floating exception"
    #define SEGFAULT "Segmentation fault"
    #define CORE_DUMP " (core dumped)\n"
    #define WRONG_ARCH ": Exec format error. Wrong Architecture.\n"

    // pipe shortcuts
    #define FIRST_PIPE 1
    #define MIDDLE_PIPE 2
    #define LAST_PIPE 3

    // exotic shortcuts
    #define EXEC_PATH "/bin:/usr/local/bin:/usr/bin:/bin:/usr/local/sbin"

    // exotic macros
    #define BUFF_SIZE 2048

#endif // !_MACRO_H_
