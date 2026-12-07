#ifndef LIBFTPRINTF_H

#define LIBFTPRINTF_H


# include <stdarg.h>
# include <unistd.h>

// int get_less_than_sqrt(int number);
/* int ft_printf(const char * test_string); */
int ft_printf(const char * input_string, ...);
void ardie_printf_char(char specifier);
void validate_specifier_and_write(va_list *arg, char input_char);
    
#endif // LIBFTPRINTF_H
