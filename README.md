# Simple Shell

## Description

Simple Shell is a team project developed in C at Holberton School.

The goal is to create a simple UNIX command-line interpreter that reproduces basic shell behavior.

## Learning Objectives

- Understand how a UNIX shell works.
- Read commands from standard input.
- Split command lines into arguments.
- Handle built-in commands.
- Understand process creation and command execution.
- Manage dynamically allocated memory.
- Prevent memory leaks.

## Features

### Implemented and Locally Tested

- Interactive prompt.
- Interactive and non-interactive input.
- Command reading using `getline()`.
- Command tokenization using `strtok()`.
- EOF handling.
- Recognition of the `exit` built-in command.
- Environment variable display using `env`.
- Dynamic memory management.

### Pending Integration

- External command execution.
- PATH resolution.
- Process creation and management.
- Error handling and exit status management.
- Complete shell integration.

## Project Structure

| File | Description |
|---|---|
| `prompt.c` | Displays the shell prompt. |
| `read_line.c` | Reads commands from standard input. |
| `tokenizer.c` | Splits command lines into arguments. |
| `builtins.c` | Handles built-in commands. |
| `memory.c` | Releases allocated memory. |
| `shell.h` | Contains shared function prototypes. |
| `README.md` | Project documentation. |
| `AUTHORS` | Project contributors. |

## Compilation

The complete shell will be compiled using:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o hsh
```

## Usage

After full integration, the shell will support interactive and non-interactive modes.

### Interactive Mode

```bash
./hsh
```

Expected example:

```text
($) /bin/ls
($) env
($) exit
```

### Non-Interactive Mode

```bash
echo "/bin/ls" | ./hsh
```

## Testing

The implemented modules have been tested using:

- GCC with strict compilation flags.
- Betty coding style.
- Valgrind memory analysis.

Local module tests completed without detected memory leaks or memory errors.

Full integration and official project tests are still pending.

## Authors

- Carla Dubreuil
- Sylvain Rouquette

## School

Holberton School — Toulouse
