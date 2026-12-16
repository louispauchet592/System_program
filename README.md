# ENSEASH — Micro-Shell in C

![Language](https://shields.io)
![Platform](https://shields.io)
![Docs](https://shields.io)

A lightweight, POSIX-compliant command-line interpreter (micro-shell) written in C as part of the Systems Programming lab at **ENSEA**.

📖 **[View Online Doxygen Documentation](https://github.io)**

---

## ✨ Features

* **Interactive REPL Loop:** Continuously reads, evaluates, and executes user commands using low-level POSIX system calls (`read`, `write`).
* **Process Management:** Spawns child processes via `fork()` and `execvp()`, properly waiting for termination (`wait` / `waitpid`) to prevent zombie processes.
* **Dynamic Prompt with Status & Timing:** Displays the exit code (`[exit:code]`) or termination signal (`[sign:num]`) alongside the exact execution time in milliseconds using `clock_gettime(CLOCK_MONOTONIC)`.
* **Complex Commands:** Parses command-line arguments dynamically via `strtok`.
* **I/O File Redirections:** Supports standard input (`<`) and output (`>`) redirections using `open()` and `dup2()`.
* **Inter-Process Pipes:** Connects standard output of one command to standard input of another (`cmd1 | cmd2`) via `pipe()`.
* **Clean Exit Handling:** Gracefully terminates the shell upon typing `exit` or sending an `EOF` signal (`Ctrl+D`).

---

## 🗂️ Project Structure

```text
.
├── include/
│   ├── Ensea_Hello.h    # Welcome banner and default prompt prototypes
│   ├── Repl.h           # Read-Eval-Print Loop and status display utilities
│   └── executor.h       # Command execution, redirections, and pipe handling
├── src/
│   └── ...              # C source implementation files
├── .github/workflows/
│   └── docs.yml         # CI/CD pipeline for automated Doxygen deployment
├── Makefile             # Build automation
└── README.md            # Project documentation
```

---

## 🛠️ Build & Run

### Prerequisites
* `gcc` (or any standard C compiler)
* `make`
* Linux / POSIX environment

### Compilation
```bash
git clone https://github.com
cd System_program
make
```

### Execution
```bash
./enseash
```

---

## 💻 Usage Examples

```text
Welcome to ENSEA Tiny Shell.
Type 'exit' to quit.
enseash % ls -l
enseash [exit:0|2ms] % sleep 2
enseash [exit:0|2001ms] % ls > files.txt
enseash [exit:0|1ms] % wc -l < files.txt
5
enseash [exit:0|1ms] % ls -l | wc -l
6
enseash [exit:0|2ms] % invalid_command
enseash [exit:1|0ms] % exit
Bye bye...
```

---

## 👤 Author

* **loufa** — ENSEA Engineering Student
