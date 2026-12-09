#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"
#include <stdarg.h>
/**
 *
 */
int print_format(char specifier, va_list args)
{
	int count;

        count = 0;

	if (specifier == 'c')
		count += print_char(va_arg(args, int));
	
	else if (specifier == '%')
		count += print_percent();

	else if (specifier == 's')
		count += print_string(va_arg(args, char *));

	else if (specifier == 'd' || specifier == 'i')
		count += print_number(va_arg(args, int));

	else
	{	
		count += print_percent();
		count += print_char(specifier);
	}
	return count;
}
