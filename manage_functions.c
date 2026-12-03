#include "main.h"

/**
 * handle_format - Handles a format conversion character.
 * @format: The conversion character to handle.
 * @args: Pointer to the variadic arguments list.
 *
 * Return: Number of characters printed, or -1 if an error occurs.
 */
int handle_format(char format, va_list *args)
{
	int p;

	if (format == 'c')		/* Handle %c */
	{
		p = print_char(va_arg(*args, int));
		if (p == -1)
			return (-1);
	}