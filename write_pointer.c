/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_pointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:54:36 by arwan             #+#    #+#             */
/*   Updated: 2026/12/21 20:04:44 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"


void write_long_as_hex(long input_data, int *len){

	/* char *set = "0123456789abcdef"; */




	if (input_data < 16){
		/* set =  */
			write(1, &("0123456789abcdef"[input_data % 16]), 1);		
		return;
	}
	write_long_as_hex(input_data / 16, len);
	write(1, &("0123456789abcdef"[input_data % 16]), 1);		
	

	
}

int write_pointer(void * input_data){

	long input_data_temp = (long)input_data;
	int len = 0;
	write_long_as_hex(input_data_temp, &len);

	return len;
}
