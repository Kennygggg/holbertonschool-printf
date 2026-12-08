#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "main.h"
#include <stdarg.h>
/**
 *
 */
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
