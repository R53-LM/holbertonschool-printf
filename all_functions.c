#include "main.h"

/**
 * print_char - prints a character
 * @c: character to print
 *
 * Return: 1 if successful, -1 if failed
 */
int print_char(char c)
{
	ssize_t w;

	w = write(1, &c, 1);
	/* Checks whether a byte has been written successfully. */
	if (w == 1)
		return (1);
	else
		return (-1);
}

/**
 * print_string - Print a string
 * @str: Pointer to point a string
 *
 * Return: Number of characters printed, or -1 on error
 */
int print_string(const char *str)
{
	int j = 0;
	int pc;

	if (str == NULL)
		str = "(null)";
	while (str[j] != '\0')
	{
		pc = print_char(str[j]);
		if (pc != 1)
			return (-1);
		j++;
	}
	return (j);
}

/**
 * print_unsigned_number - Handling unsigned integers.
 * @n: Unsigned integer to print.
 *
 * Return: Number of characters printed, or -1 if an error occurs.
 */
int print_unsigned_number(unsigned int n)
{
	int pc, counter = 0;
	unsigned int i = 0;
	char table[10];

	/* Special case: if n is 0, simply display '0'. */
	if (n == 0)
	{
		pc = print_char('0');
		if (pc != 1)
			return (-1);
		return (1);
	}
	/* Step 1: Arrange the numbers in a table (in reverse order). */
	while (n > 0)
	{
		table[i] = (n % 10) + '0';
		n = n / 10;
		i++;
	}
	/* Step 2: Display the table from the end to the beginning. */
	while (i > 0)
	{
		pc = print_char(table[i - 1]);
		if (pc != 1)
			return (-1);
		counter++;
		i--;
	}
	return (counter);
}

/**
 * print_signed_number - Prints a signed integer
 * @n: Signed integer to print
 *
 * Return: Number of characters printed, or -1 if an error occurs.
 */
int print_signed_number(int n)
{
	unsigned int m;
	int pc, pun, counter = 0;

	m = (unsigned int)n;
	if (n < 0)
	{
		pc = print_char('-');
		if (pc != 1)
			return (-1);
		counter++;
		m = -m;
	}
	pun = print_unsigned_number(m);
	if (pun == -1)
		return (-1);

	counter += pun;
	return (counter);
}
