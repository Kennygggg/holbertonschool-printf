#include "main.h"

/**
*
*
*
*/

	while (format != NULL && format[index] != '\0')
	{
		format_type = format[index];
		index++;

		switch (format_type)
		{
			case 'c':
				printf("%s%c", separator, va_arg(values, int));
				break;
