#include <unistd.h>

/**
 * display_prompt - Displays the shell prompt
 *
 * Return: Nothing
 */
void display_prompt(void)
{
	if (isatty(STDIN_FILENO))
		write(STDOUT_FILENO, "($) ", 4);
}
