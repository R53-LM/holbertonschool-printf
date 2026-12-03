#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <limits.h>
#include <unistd.h>

/* Main _printf function */
int _printf(const char *format, ...);

/* Format conversion handler */
int handle_format(char format, va_list *args);

/* Character and string printing functions */
int print_char(char c);
int print_string(const char *str);

/* Number printing functions */
int print_unsigned_number(unsigned int n);
int print_signed_number(int n);

#endif/* MAIN_H */
