#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stddef.h>
#include <unistd.h>

int _printf(const char *format, ...);
int print_string(const char *str);
int print_percent(void);
int print_char(int c);
int print_format(char specifier, va_list args);
int print_number(int number);
int write_digit(unsigned int positive_num);

#endif
