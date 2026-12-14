//
// Created by loufa on 14/12/2026.
//

#include "../include/Ensea_Hello.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

#define write_welcome_ensea "$ ./enseash \nBienvenue dans le Shell ENSEA \nPour quitter, tapez 'exit'.\nenseash %"

void Ensea_Hello() {
    write(STDOUT_FILENO, write_welcome_ensea, strlen(write_welcome_ensea));
}