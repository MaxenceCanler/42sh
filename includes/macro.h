/*
** EPITECH PROJECT, 2021
** 42sh
** File description:
** macro.h for 42sh
*/

#ifndef _MACRO_H_
    #define _MACRO_H_

    #define FIRST_PIPE 1
    #define MIDDLE_PIPE 2
    #define LAST_PIPE 3

    #define ERROR_CODE 84
    #define SUCCESS_CODE 0

    #define BUFF_SIZE 2048

    #define NO_ENV "mysh: error: no env\n"

    #define MYSH_TOO_MANY_ARG "mysh: too many arguments\n"

    #define CD_TOO_MANY_ARG "mysh: cd: too many arguments\n"

    #define NO_FILE_OR_DIR ": No such file or directory.\n"
    #define NO_DIR ": Not a directory.\n"
    #define NO_PERMISSION ": Permission denied.\n"
    #define NO_CMD ": Command not found.\n"

    #define MISSING_QUOTE "Unmatched \'\"\'\n"

    #define ECHO_NO_MATCH "echo: No match.\n"
    #define ECHO_NO_VAR ": Undefined variable.\n"
    #define ECHO_ILL_VAR "Illegal variable name."

    #define EXEC_PATH "/bin:/usr/local/bin:/usr/bin:/bin:/usr/local/sbin"

    #define OPEN_FILE_FAIL "mysh: error: cannot open file\n"
    #define CREATE_FILE_FAIL "mysh: error: cannot create file\n"
    #define READ_FAIL "mysh: error: cannot read file\n"
    #define READ_EMPTY "mysh: error: empty file\n"
    #define WRITE_FAIL "mysh: error: cannot write in file\n"

    #define ENV_TOO_MANY_ARG "env: error: too many arguments\n"

    #define UNSETENV_TOO_FEW_ARG "unsetenv: error: to few arguments\n"
    #define UNSETENV_TOO_MANY_ARG "unsetenv: error: to many arguments\n"

    #define SETENV_TOO_FEW_ARG "setenv: error: to few arguments\n"
    #define SETENV_TOO_MANY_ARG "setenv: error: to many arguments\n"
    #define SETENV_NO_LET "setenv: Variable name must begin with a letter.\n"

    #define REDIR_AMBIGUOUS "Ambiguous output redirect.\n"
    #define REDIR_MISSING "Missing name for redirect.\n"
    #define NULL_CMD "Invalid null command.\n"

#endif // !_MACRO_H_
