/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_string.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:53:34 by arwan             #+#    #+#             */
/*   Updated: 2026/12/23 19:12:55 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"

int	write_string(char *input_data)
{
	if (!input_data)
	{
		write(1, "(null)", 6);
		return (6);
	}
	write(1, input_data, ft_strlen(input_data));
	return (ft_strlen(input_data));
}
