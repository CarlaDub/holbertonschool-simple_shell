#include <stdlib.h>
#include <string.h>

/**
 * count_tokens - Counts words in a command line
 * @line: Command line
 *
 * Return: Number of tokens
 */
static size_t count_tokens(char *line)
{
	size_t count = 0;
	size_t i = 0;
	int in_word = 0;

	while (line[i] != '\0')
	{
		if (strchr(" \t\n", line[i]) != NULL)
			in_word = 0;
		else if (in_word == 0)
		{
			count++;
			in_word = 1;
		}
		i++;
	}

	return (count);
}

/**
 * tokenize - Splits a command line into tokens
 * @line: Command line
 *
 * Return: Array of tokens or NULL on failure
 */
char **tokenize(char *line)
{
	char **argv;
	char *token;
	size_t count;
	size_t i = 0;

	if (line == NULL)
		return (NULL);

	count = count_tokens(line);
	argv = malloc(sizeof(char *) * (count + 1));
	if (argv == NULL)
		return (NULL);

	token = strtok(line, " \t\n");
	while (token != NULL)
	{
		argv[i] = token;
		i++;
		token = strtok(NULL, " \t\n");
	}

	argv[i] = NULL;

	return (argv);
}
