//
// Created by loufa on 14/12/2026.
//

#include "../include/Ensea_Hello.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

#define WRITE_WELCOME_ENSEA "$ ./enseash \nBienvenue dans le Shell ENSEA \nPour quitter, tapez 'exit'.\n"
#define WRITE_SHELL_PREFIX "enseash %"

void Ensea_Hello() {
    write(STDOUT_FILENO, WRITE_WELCOME_ENSEA, strlen(WRITE_WELCOME_ENSEA));
}

void display_prompt() {
    write(STDOUT_FILENO, WRITE_SHELL_PREFIX, strlen(WRITE_SHELL_PREFIX));
}