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
	else if (format == 's')		/* Handle %s */
	{
		p = print_string(va_arg(*args, char *));
		if (p == -1)
			return (-1);
	}
	else if (format == '%')		/* Handle %% */
	{
		p = print_char('%');
		if (p == -1)
			return (-1);
	}
	else if (format == 'd' || format == 'i')	/* Handle %d and %i */
	{
	p = print_signed_number(va_arg(*args, int));
	if (p == -1)
		return (-1);
	}
	else	/* Handle unknown conversions */
	{
		p = print_char('%');
		if (p == -1)
			return (-1);
		p = print_char(format);
		if (p == -1)
			return (-1);
		else
			return (2);
	}
	return (p);
}
