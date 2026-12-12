#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"
#include <stdarg.h>
/**
 * print_percent - Writes a percent symbol to stdout
 *
 * return - 1 (number of bytes written)
 */
int print_percent(void)
{
        write (1, "%", 1);
        return(1);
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

        return(write(1, &ch, 1));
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
 * print_number - Writes a number to stdout
 * @number - Number to write
 *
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


