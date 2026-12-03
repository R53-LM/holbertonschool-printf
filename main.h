#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <limits.h>
#include <unistd.h>

/* Main _printf function */
int _printf(const char *format, ...);
/* Format conversion handler */
int handle_format(char format, va_list *args);


#endif/* MAIN_H */
