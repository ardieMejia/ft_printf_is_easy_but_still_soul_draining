#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"





/* bool is_valid_format_spec(char format_spec) */
/* { */
/* 	if (format_spec == 'd'){		 */
/* 		printf("\n we are printing INTEGER\n"); */
/* 		return true; */
/* 	} */
/* 	printf("\n whar happene\n"); */
/* 	return false; */
	
/* } */

/* bool lone_end(const char * input_string, int curr_pos){ */
/* 	if(input_string[curr_pos + 1] == '\0') */
/* 		return true; */
/* 	return false; */
/* } */

/* char get_next_after_perc(const char * input_string, int curr_pos) */
/* { */
/* 	char format_spec; */
/* 	format_spec = input_string[curr_pos + 1]; */

	
	
/* 	if(!is_valid_format_spec(format_spec)   ) */
/* 	{ */
/* 		printf("\n INVALID, moving on...\n"); */
/* 		return '\0'; */
/* 	} */

/* 	return format_spec; */

	
/* } */

/* int	ft_putchar(char c) */
/* { */
/* 	write(1, &c, 1); */
/* 	return (1); */
/* } */

	
void ardie_putchar(int specifier){
	char c = (char)specifier;
	/* specifier = specifier + '0'; */
	write(1, &c, 1);
	/* printf("\n -- %c--\n", c); */
	return;
	}

	

void validate_specifier_and_write(va_list *arg, char input_char){
			/* len = ft_putchar((char)va_arg(arg, int)); */
	if(input_char == 'c'){
		ardie_putchar(va_arg(*arg, int));
	}
	else if(input_char == '%')
		write(1, "%", 1);
	else
		write(1, "specifier not supported",23);
	return;
		/* ft */
}

int ft_printf(const char * input_string, ...)
{
	va_list	arg;
	int size = ft_strlen(input_string);
	int i = 0;



	va_start(arg, input_string);
	
	while(i < size){
		if (input_string[i] == '%')
		{
			
			validate_specifier_and_write(&arg, input_string[i+1]);
			i += 2;
		}
		else{
			write(1, &(input_string[i]), 1);
		i++;
		}
	}

	va_end(arg);
	return i;
}




