#ifndef SHELL_H
#define SHELL_H

extern char **environ;

void display_prompt(void);
char *read_line(void);
char **tokenize(char *line);
int handle_builtin(char **argv);
void free_command(char **argv, char *line);

#endif
