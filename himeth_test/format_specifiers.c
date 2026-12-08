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


