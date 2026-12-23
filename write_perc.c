/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_perc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:54:32 by arwan             #+#    #+#             */
/*   Updated: 2026/12/23 19:14:10 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <stdio.h>
#include <stdarg.h>
#include <stdbool.h>
#include "ft_printf.h"

int	write_perc(void)
{
	write(1, "%", 1);
	return (1);
}
