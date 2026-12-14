#include <stdio.h>
#include <string.h>
#include "shell.h"

/**
 * print_env - Prints environment variables
 *
 * Return: Nothing
 */
static void print_env(void)
{
	size_t i = 0;

	while (environ[i] != NULL)
	{
		printf("%s\n", environ[i]);
		i++;
	}
}

/**
 * handle_builtin - Handles built-in commands
 * @argv: Array of command arguments
 *
 * Return: 0 if not handled, 1 for env, 2 for exit
 */
int handle_builtin(char **argv)
{
	if (argv == NULL || argv[0] == NULL)
		return (0);

	if (strcmp(argv[0], "exit") == 0)
		return (2);

	if (strcmp(argv[0], "env") == 0)
	{
		print_env();
		return (1);
	}

	return (0);
}
