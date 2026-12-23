/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_integer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:42:27 by arwan             #+#    #+#             */
/*   Updated: 2026/12/23 19:09:41 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"
#include "limits.h"

int	write_integer(int input_data)
{
	write(1, ft_itoa(input_data), ft_strlen(ft_itoa(input_data)));
	return (ft_strlen(ft_itoa(input_data)));
}
