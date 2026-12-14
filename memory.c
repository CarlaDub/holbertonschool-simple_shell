#include <stdlib.h>
#include "shell.h"

/**
 * free_command - Frees memory allocated for a command
 * @argv: Array of command arguments
 * @line: Command line buffer
 *
 * Return: Nothing
 */
void free_command(char **argv, char *line)
{
	free(argv);
	free(line);
}
