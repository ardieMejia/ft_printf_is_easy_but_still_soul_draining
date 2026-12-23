#ifndef LIBFTPRINTF_H

#define LIBFTPRINTF_H


# include <stdarg.h>
# include <unistd.h>

int write_pointer(void * input_data);
void write_long_as_hex(long input_data, int *len);

int ft_printf(const char * input_string, ...);
void validate_specifier_and_write(va_list *arg, char input_char, int *len);
int write_char(int input_data);
int write_string(char * input_data);
int write_integer(int input_data);
void	write_integer_unsigned_internal(unsigned int input_data, int * len);
int	write_integer_unsigned(unsigned int input_data);
void write_hexa_lowercase_internal(int input_data, int * len);
int	write_hexa_lowercase(int input_data);
void write_hexa_uppercase_internal(int input_data, int * len);
int	write_hexa_uppercase(int input_data);

	

#endif // LIBFTPRINTF_H
