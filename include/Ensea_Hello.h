//
// Created by loufa on 14/12/2026.
//

/**
 * @file Ensea_Hello.h
 * @brief Handles the display of the welcome message and shell prompt.
 */


#ifndef SYSTEM_PROGRAM_ENSEA_HELLO_H
#define SYSTEM_PROGRAM_ENSEA_HELLO_H

/**
 * @brief Displays the ENSEASH welcome banner upon shell startup.
 *
 * Writes the introductory greeting to standard output (STDOUT_FILENO)
 * to indicate that the command-line interpreter is ready for input.
 */
void Ensea_Hello();

/**
 * @brief Displays the default shell command prompt.
 *
 * Writes the prompt string (e.g., "enseash % ") to standard output to signal
 * that the shell is awaiting a new user command.
 */
void display_prompt();


#endif //SYSTEM_PROGRAM_ENSEA_HELLO_H
