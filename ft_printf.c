/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:49:44 by arwan             #+#    #+#             */
/*   Updated: 2026/12/22 17:50:25 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"
#include "limits.h"


int write_integer(int input_data)
{
	/* char c = (char)input_data; */
	write(1, ft_itoa(input_data), ft_strlen(ft_itoa(input_data)));
	return 1;
}

void	write_integer_unsigned_internal(unsigned int input_data, int * len){


	if (input_data < 10){
		write(1, &("0123456789"[input_data % 10]), 1);
		return;
	}
	write_integer_unsigned_internal(input_data / 10, len);
	write(1, &("0123456789"[input_data % 10]), 1);		

}

int	write_integer_unsigned(unsigned int input_data){

	int len = 0;
	write_integer_unsigned_internal(input_data, &len);



	return len;
}	

void write_hexa_lowercase_internal(int input_data, int * len){
	unsigned int num = (unsigned int)input_data;
	if (num < 16){
		write(1, &("0123456789abcdef"[num % 16]), 1);
		return;
	}

	write_hexa_lowercase_internal(num / 16, len);
	write(1, &("0123456789abcdef"[num % 16]), 1);

}





int	write_hexa_lowercase(int input_data){

	int len = 0;
	/* unsigned int temp_num = (unsigned int)input_data; */
	write_hexa_lowercase_internal(input_data, &len);
	
	return len;
}








void validate_specifier_and_write(va_list *arg, char input_char, int *len){
	// c s p d i u x X %
	if(input_char == 'c'){
		*len += write_char(va_arg(*arg, int));
	}
	else if(input_char == 's'){
		*len += write_string(va_arg(*arg, char*));
	}
	else if(input_char == 'p'){
		*len += write_pointer(va_arg(*arg, void*));
	}
	else if(input_char == 'd' || input_char == 'i'){
		*len += write_integer(va_arg(*arg, int));
	}
	else if(input_char == 'u'){
		*len += write_integer_unsigned(va_arg(*arg, unsigned int));
	}
	else if(input_char == 'x'){
		*len += write_hexa_lowercase(va_arg(*arg, int));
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
	int len = 0;



	va_start(arg, input_string);
	
	while(i < size){
		if (input_string[i] == '%')
		{			
			validate_specifier_and_write(&arg, input_string[i+1], &len);
			i += 2;
		}
		else{
			write(1, &(input_string[i]), 1);
			len++;
			i++;
		}
	}

	va_end(arg);
	return len;
}




