#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"
#include <stdarg.h>


int print_percent(void)
{
        write (1, "%", 1);
        return(1);
}

int print_char(int c)
{
        char ch;

        ch = c;

        return(write(1, &ch, 1));

}


int print_format(char specifier, va_list args)
{
        int count;

        count = 0;

        if (specifier == 'c')
                count += print_char(va_arg(args, int));
        else if (specifier == '%')
                count += print_percent();
        return count;
}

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
                        count += print_format((*format), args);
                }
                else
                {
                        write(0, format, 1);
                        count++;
                }
                format++;
        }
        va_end(args);
	return(count);
}
