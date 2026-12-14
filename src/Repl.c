//
// Created by loufa on 14/12/2026.
//
#include "../include/Repl.h"

//#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <string.h>

#define error_write "Enseash erreur : Impossible d'ouvrir le programme .\n\n"

void repl(char *Buffer_Commande) {
    int test_error = read(STDIN_FILENO, Buffer_Commande, sizeof(Buffer_Commande));
    if (test_error == -1) {
    write(STDOUT_FILENO, error_write, strlen(error_write) );
    }
    Buffer_Commande[test_error-1] = '\0';
    if (fork()==0) {
        execlp(Buffer_Commande, Buffer_Commande, (char *)NULL);
    }
}
