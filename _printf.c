#include "main.h"

/**
 * _printf - Produces output according to a format.
 * @format: String containing characters and conversion specifiers.
 *
 * Return: Number of characters printed, or -1 if an error occurs.
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, compteur = 0, t;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			t = print_char(format[i]);
			if (t == -1)
			{
				va_end(args);
				return (-1);
			}
			compteur++;
		}
		else
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			else
			{
				t = handle_format(format[i + 1], &args);
				if (t == -1)
				{
					va_end(args);
					return (-1);
				}
				compteur += t;
				i++;
			}
		}
	}
	va_end(args);
	return (compteur);
}
