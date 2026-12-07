#include "main.h"

/**
*
*
*/
int print_string(const char *str)
{
	int index;
	int write_count;

	index = 0;
	write_count = 0;

	while (str[index] != '\0')
	{
		write_count += write(1, &str[index], 1);
		index++;
	}
	return (write_count);
}

int _printf(const char *format, ...)
{
	va_list args;
	int write_count;
	int index;

	write_count = 0;
	index = 0;
	va_start(args, format);

	while (format[index] != '\0')
	{
		if (format[index] == '%')
		{
			index++;
			if (format[index] == '\0')
			{
				break;
			}
			switch (format[index])
			{
				case 's':
					write_count += print_string(va_arg(args, char *));
					break;
				case 'c':
					//write_count += print_string(va_arg(args, char *));
					break;
				case '%':
					//write_count += print_string(va_arg(args, char *));
					break;
				default:
					write_count += write(1, &format[index - 1], 2);
					break;
			}
		}
		else
		{
			write_count += write(1, &format[index], 1);
		}
		index++;
	}
	va_end(args);
	return (write_count);
}
