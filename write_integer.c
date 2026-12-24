/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_integer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:42:27 by arwan             #+#    #+#             */
/*   Updated: 2026/12/24 14:41:11 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "ft_printf.h"

int	write_integer(int input_data)
{
	char	*result;
	int		size;

	result = ft_itoa(input_data);
	size = ft_strlen(result);
	if (!result)
		return (1);
	write(1, result, size);
	free(result);
	return (size);
}
