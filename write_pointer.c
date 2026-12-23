/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_pointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:54:36 by arwan             #+#    #+#             */
/*   Updated: 2026/12/23 19:08:30 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"

void	write_pointer_internal(long input_data, int *len)
{
	if (input_data < 16)
	{
		(*len) += 3;
		write(1, "0x", 2);
		write(1, &("0123456789abcdef"[input_data % 16]), 1);
		return ;
	}
	(*len)++;
	write_pointer_internal(input_data / 16, len);
	write(1, &("0123456789abcdef"[input_data % 16]), 1);
}

int	write_pointer(void *input_data)
{
	long	input_data_temp;
	int		len;

	if (input_data == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	input_data_temp = (long)input_data;
	len = 0;
	write_pointer_internal(input_data_temp, &len);
	return (len);
}
