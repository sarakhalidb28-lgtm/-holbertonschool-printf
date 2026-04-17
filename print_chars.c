#include "main.h"

/**
 * print_char - prints a character
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_char(va_list args)
{
	char c;

	c = va_arg(args, int);
	return (_putchar(c));
}

/**
 * print_chars - prints a string
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_chars(va_list args)
{
	char *str;
	int i, count;

	str = va_arg(args, char *);
	if (str == NULL)
		str = "(null)";

	i = 0;
	count = 0;

	while (str[i] != '\0')
	{
		count += _putchar(str[i]);
		i++;
	}

	return (count);
}
