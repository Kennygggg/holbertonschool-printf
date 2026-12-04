#include "main.h"

/**
*
*
*/

int _printf(const char *format, ...)
{
	va_list args;
	int index;
	char *str;
	char specifier_type;

	va_start(args, format);
	index = 0;

	while (format != NULL && format[index] != '\0')
	{
		specifier_type = format[index];
		index++;

		switch (specifier_type)
		{
			case 'c':
				break;
			case 's':
				break;
			case '%':
				break;
			default:
				continue;
		}
	}
	va_end();
}
