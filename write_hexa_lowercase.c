/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_hexa_lowercase.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:34:16 by arwan             #+#    #+#             */
/*   Updated: 2026/12/23 19:07:32 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"
#include "limits.h"

void	write_hexa_lowercase_internal(int input_data, int *len)
{
	unsigned int	num;

	num = (unsigned int)input_data;
	if (num < 16)
	{
		(*len)++;
		write(1, &("0123456789abcdef"[num % 16]), 1);
		return ;
	}
	(*len)++;
	write_hexa_lowercase_internal(num / 16, len);
	write(1, &("0123456789abcdef"[num % 16]), 1);
}

int	write_hexa_lowercase(int input_data)
{
	int	len;

	len = 0;
	write_hexa_lowercase_internal(input_data, &len);
	return (len);
}
