//
// Created by loufa on 14/12/2026.
//

/**
 * @file Repl.h
 * @brief Read-Eval-Print Loop (REPL) and shell status display utilities.
 */

#ifndef SYSTEM_PROGRAM_REPL_H
#define SYSTEM_PROGRAM_REPL_H

/**
 * @brief Reads, evaluates, and executes a single user command line.
 *
 * Reads input from standard input (STDIN_FILENO), handles built-in exit
 * conditions (`exit` command or Ctrl+D), forks a child process to execute
 * the command, measures execution time, and updates the shell prompt status.
 *
 * @param Buffer_Commande Character buffer used to store the user input command.
 */
void repl(char *Buffer_Commande);

/**
 * @brief Writes a null-terminated string to standard output.
 *
 * Uses the low-level `write()` system call on `STDOUT_FILENO` to output
 * the exact length of the provided string.
 *
 * @param Buffer_Commande Null-terminated string to display.
 */
void display_message(const char *Buffer_Commande);

/**
 * @brief Displays the updated shell prompt including exit status/signal and execution time.
 *
 * Formats and outputs either `[exit:code|time ms]` or `[sign:signal|time ms]`
 * depending on how the previous child process terminated.
 *
 * @param status Raw status integer populated by `wait()` or `waitpid()`.
 * @param duree_ms Execution duration of the previous command in milliseconds.
 */
void display_status(int status, int duree_ms);

/**
 * @brief Converts an integer to its ASCII representation and prints it to stdout.
 *
 * Extracts digits iteratively without relying on `<stdio.h>` formatting functions
 * and outputs them using `display_message()`.
 *
 * @param number Non-negative integer value to display.
 */
void display_number(int number);

#endif //SYSTEM_PROGRAM_REPL_H
