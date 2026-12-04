#include "main.h"
#include <stdarg.h>
#include <unistd.h>
/**
 *
 */
int _printf(const char *format, ...)
{
	va_list args;
	char specifier_type;	

	va_start(args, format);


	while (format != NULL)
	{
		specifier_type = *format;
		switch (specifier_type)
		{
			case '%':
			specifier_type++;
			if (specifier_type == %)
				write_p("%");
		}
	}
	va_end;
	return;
}
