//
// Created by loufa on 16/12/2026.
//
#include  "../include/executor.h"

#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>


#define MAX_ARGS 16

void execute_command(char *command) {
    char *argv[MAX_ARGS];
    int i = 0;
    char *input_file = NULL;
    char *output_file = NULL;

    char *token = strtok(command, " \t");
    while (token != NULL && i < MAX_ARGS - 1) {
        if (strcmp(token, "<") == 0) {
            input_file = strtok(NULL, " \t");
        }
        else if (strcmp(token, ">") == 0) {
            output_file = strtok(NULL, " \t");
        }
        else {
            argv[i++] = token;
        }
        token = strtok(NULL, " \t");
    }
    argv[i] = NULL;

    if (argv[0] == NULL) {
        exit(EXIT_SUCCESS);
    }

    change_input_file(input_file);

    change_output_file(output_file);

    //Remplacement de execlp par execvp car execlp attend un nombre fini d'argument
    //exemple execlp("ls", "ls", "-l", NULL)
    execvp(argv[0], argv);

    exit(EXIT_FAILURE);
}

void change_output_file(char *output_file) {
    if (output_file != NULL) {
        // O_CREAT : crée le fichier s'il n'existe pas | O_TRUNC : écrase s'il existe | 0644 : permissions rw-r--r--
        int fd_out = open(output_file, O_WRONLY | O_CREAT | O_TRUNC, 0644);
        if (fd_out == -1) {
            perror("open output");
            exit(EXIT_FAILURE);
        }
        dup2(fd_out, STDOUT_FILENO);
        close(fd_out);
    }
}

void change_input_file(char *input_file) {
    if (input_file != NULL) {
        int fd_in = open(input_file, O_RDONLY);
        if (fd_in == -1) {
            perror("open input");
            exit(EXIT_FAILURE);
        }
        dup2(fd_in, STDIN_FILENO);
        close(fd_in);
    }
}




