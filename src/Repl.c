//
// Created by loufa on 14/12/2026.
//
#include "../include/Repl.h"
#include "../include/executor.h"

#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define error_write "Enseash erreur : Impossible d'ouvrir le programme .\n\n"
#define error_commande "Veuillez taper quelque chose svp !\n"
#define WRITE_MSG_EXIT "Vous sortez du Shell\n\n"
#define MSG_EXIT "exit"

#define BUFFER_SIZE 1024

void repl(char *Buffer_Commande) {
    struct timespec start, end;
    int test_error = read(STDIN_FILENO, Buffer_Commande, BUFFER_SIZE-1);
    if (test_error == -1) {
        display_message(error_write);
    }
    Buffer_Commande[test_error-1] = '\0';

    if (strlen(Buffer_Commande) == 0) {
        display_message(error_commande);
    }

    if ( strcmp(Buffer_Commande, MSG_EXIT) == 0) {
        display_message(WRITE_MSG_EXIT);
        exit(EXIT_SUCCESS);

    }

    clock_gettime(CLOCK_MONOTONIC, &start);

    if (fork()==0) {
        //Code du fils
        execute_command(Buffer_Commande);
    }

    //Code du père
    int status;
    wait(&status);
    clock_gettime(CLOCK_MONOTONIC, &end);
    long duree_ms = (end.tv_sec - start.tv_sec)*1000+(end.tv_nsec - start.tv_nsec)/(long double)1000000;
    display_status(status, duree_ms);

}

void display_message(const char *Buffer_Commande) {
    write(STDOUT_FILENO, Buffer_Commande, strlen(Buffer_Commande));
}

void display_status(int status, int duree_ms) {
        if (WIFEXITED(status)) {
            display_message("[exit:");
            display_number(WEXITSTATUS(status));
        }
        else if (WIFSIGNALED(status)) {
            display_message("[sign:");
            display_number(WTERMSIG(status));
        }
    display_message(" | ");
    display_number(duree_ms);
    display_message("ms ] ");
}

void display_number(int n) {
    char buffer[24];
    int i = 10;
    buffer[11] = '\0';
    if (n == 0) {
        display_message("0");
        return;
    }
    while (n > 0) {
        buffer[i--] = (n % 10) + '0';
        n /= 10;
    }
    display_message(&buffer[i + 1]);
}
