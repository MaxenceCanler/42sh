/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** my_cd.c for 42sh
*/

#include "42sh.h"

int error_cd(char *location)
{
    if (access(location, F_OK) == -1) {
        my_putstr_error(location);
        return my_error_return(NO_FILE_OR_DIR);
    }
    if (access(location, F_OK) == 0) {
        my_putstr_error(location);
        return my_error_return(NO_DIR);
    }
    if (access(location, R_OK) == -1) {
        my_putstr_error(location);
        return my_error_return(NO_PERMISSION);
    }
    return ERROR_CODE;
}

void my_cd_sub_sub(mysh_t *mysh, int res, char *to_go)
{
    char *buffer = NULL;
    char *tmp = NULL;
    char *tmp_2 = NULL;

    if (res == -1) {
        mysh->result = error_cd(to_go);
    } else {
        tmp = get_env("PWD", mysh->myenv);
        add_env(mysh, "OLDPWD", tmp);
        (tmp) ? free(tmp) : 0;
        tmp_2 = getcwd(buffer, BUFF_SIZE);
        add_env(mysh, "PWD", tmp_2);
        (tmp_2) ? free(tmp_2) : 0;
    }
    (to_go) ? free(to_go) : 0;
}

void my_cd_sub(mysh_t *mysh)
{
    int res = 0;
    char *to_go = NULL;
    char *tmp = NULL;

    if (!my_strcmp(mysh->myav[1], "-")) {
        if ((to_go = get_env("OLDPWD", mysh->myenv)) == NULL)
            to_go = get_env("PWD", mysh->myenv);
        if (to_go == NULL)
            return;
        res = chdir(to_go);
        tmp = my_get_str_tochar(my_revstr(to_go), '/', 1);
        (to_go) ? free(to_go) : 0;
        to_go = my_strdup(my_revstr(tmp));
        (tmp) ? free(tmp) : 0;
    } else {
        to_go = my_strdup(mysh->myav[1]);
        res = chdir(to_go);
    }
    my_cd_sub_sub(mysh, res, to_go);
}

void my_cd(mysh_t *mysh)
{
    mysh->result = 0;

    repair_env_pwd(mysh);
    if (mysh->myac == 1)
        my_cd_home(mysh);
    else if (mysh->myac == 2)
        my_cd_sub(mysh);
    else
        mysh->result = my_error_return(CD_TOO_MANY_ARG);
}

void my_cd_home(mysh_t *mysh)
{
    char *home = get_env("HOME", mysh->myenv);
    char *pwd = get_env("PWD", mysh->myenv);
    char *home_loc = NULL;
    char buffer[BUFF_SIZE];

    mysh->result = SUCCESS_CODE;
    if (home) {
        if ((home_loc = my_malloc_str(my_strlen(home) + 2)) == NULL)
            exit(mysh->result = ERROR_CODE);
        my_strcpy(home_loc, "/");
        my_strcat(home_loc, home);
        (home) ? free(home) : 0;
        if (chdir(home_loc) == -1) {
            mysh->result = error_cd(home_loc);
        } else {
            add_env(mysh, "OLDPWD", pwd);
            add_env(mysh, "PWD", getcwd(buffer, BUFF_SIZE));
        }
    }
    (pwd) ? free(pwd) : 0;
    (home_loc) ? free(home_loc) : 0;
}
