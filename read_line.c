#include <stdio.h>
#include <stdlib.h>

/**
 * read_line - Reads a command from standard input
 *
 * Return: The command or NULL on EOF or failure
 */
char *read_line(void)
{
	char *line = NULL;
	size_t size = 0;
	ssize_t nread;

	nread = getline(&line, &size, stdin);
	if (nread == -1)
	{
		free(line);
		return (NULL);
	}

	return (line);
}
