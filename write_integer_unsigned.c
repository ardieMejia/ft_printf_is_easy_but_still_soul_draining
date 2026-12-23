/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_integer_unsigned.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:47:44 by arwan             #+#    #+#             */
/*   Updated: 2026/12/23 18:34:21 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"

void	write_integer_unsigned_internal(unsigned int input_data, int *len)
{
	if (input_data < 10)
	{
		(*len)++;
		write(1, &("0123456789"[input_data % 10]), 1);
		return ;
	}
	(*len)++;
	write_integer_unsigned_internal(input_data / 10, len);
	write(1, &("0123456789"[input_data % 10]), 1);
}

int	write_integer_unsigned(unsigned int input_data)
{
	int	len;

	len = 0;
	write_integer_unsigned_internal(input_data, &len);
	return (len);
}
