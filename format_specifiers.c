#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"
#include <stdarg.h>

/**
 * print_percent - Writes a percent symbol to stdout
 *
 * Return: 1 (number of bytes written)
 */
int print_percent(void)
{
	write(1, "%", 1);
	return (1);
}

/**
 * print_char - Writes a character to stdout
 * @c: The character to print
 *
 * Return: 1 (number of bytes written).
 */
int print_char(int c)
{
	char ch;

	ch = c;

	return (write(1, &ch, 1));
}

/**
 * print_string - Writes a string to stdout
 * @str: Pointer to a string of characters
 *
 * Return: Number of bytes written.
 */
int print_string(const char *str)
{
	int index;
	int write_count;

	index = 0;
	write_count = 0;

	if (str == NULL)
		str = "(null)";

	while (str[index] != '\0')
	{
		write_count += write(1, &str[index], 1);
		index++;
	}
	return (write_count);
}

/**
 * print_number - Primary function is to write the numeric characters of
 * arguments. Another function 'write_digit' is used to break down the number
 * into individual digits to write.
 *
 * @number: Number to write
 *
 * Return: The total byte count of number is eventually returned to main.
 */
int print_number(int number)
{
	unsigned int positive_num;
	int write_count;
	int digit_count;

	write_count = 0;
	digit_count = 0;

	if (number < 0)
	{
		write_count = print_char('-');
		if (write_count < 0)
		{
			return (-1);
		}

		positive_num = (unsigned int)(-(number + 1));
		positive_num = (positive_num + 1);
	}
	else
	{
		positive_num = (unsigned int)(number);
	}

	digit_count = write_digit(positive_num);
	if (digit_count < 0)
	{
		return (-1);
	}

	return (write_count + digit_count);
}

/**
* write_digit - This function resides within write_number function.
* This is designed to break down a multidigit into individual digits to write.
*
* @positive_num: A positive number or a converted positive number is used from
* write_number function.
*
* Return: The total of wrirtten bytes is returned to write_number, then
* eventually to main for output.
*/
int write_digit(unsigned int positive_num)
{
	int count_byte;
	int write_count;

	count_byte = 0;

	if (positive_num >= 10)
	{
		count_byte = write_digit(positive_num / 10);
		if (count_byte < 0)
		{
			return (-1);
		}
	}

	write_count = 0;

	write_count += print_char('0' + (positive_num % 10));
	if (write_count < 0)
	{
		return (-1);
	}

	return (count_byte + write_count);
}


