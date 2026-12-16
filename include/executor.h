//
// Created by loufa on 16/12/2026.
//

/**
 * @file executor.h
 * @brief Handles command execution and standard I/O file redirections.
 */

#ifndef SYSTEM_PROGRAM_EXECUTOR_H
#define SYSTEM_PROGRAM_EXECUTOR_H

/**
 * @brief Parses and executes a command along with its arguments and redirections.
 *
 * Tokenizes the input command string using `strtok`, configures any input (`<`)
 * or output (`>`) file redirections, and replaces the current process image
 * via `execvp()`. Terminates the process with a failure status if execution fails.
 *
 * @param command Modifiable string containing the raw user command line.
 */
void execute_command(char *command);

/**
 * @brief Redirects standard output (stdout) to a specified file (`>`).
 *
 * Opens or creates the target file in write-only mode (truncating existing content),
 * duplicates its file descriptor onto `STDOUT_FILENO` via `dup2()`, and closes
 * the original descriptor.
 *
 * @param output_file Path or name of the destination output file.
 */
void change_output_file(char *output_file);

/**
 * @brief Redirects standard input (stdin) from a specified file (`<`).
 *
 * Opens the source file in read-only mode, duplicates its file descriptor onto
 * `STDIN_FILENO` via `dup2()`, and closes the original descriptor.
 *
 * @param input_file Path or name of the source input file to read from.
 */
void change_input_file(char * output_file);


#endif //SYSTEM_PROGRAM_EXECUTOR_H
