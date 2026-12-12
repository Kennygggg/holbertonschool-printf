#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"
#include <stdarg.h>
/**
 * _printf - prints characters from list
 * @format: pointer to start of list
 *
 * Return - Number of character printed
 */

int _printf(const char *format,...)
{
        va_list args;
        int count;

        va_start(args, format);
        count = 0;
        if (format == NULL)
                return(-1);

        while (*format != '\0')
        {
                if (*format == '%')
                {
                        format++;
			if (*format == '\0')
			{
				va_end(args);
				return (-1);
			}
                        count += print_format((*format), args);
                }
                else
                {
                        write(1, format, 1);
                        count++;
                }
                format++;
        }
        va_end(args);
	return(count);
}
