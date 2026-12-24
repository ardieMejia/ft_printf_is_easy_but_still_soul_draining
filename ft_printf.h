/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:10:17 by arwan             #+#    #+#             */
/*   Updated: 2026/12/24 14:38:12 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		write_pointer(void *input_data);
void	write_pointer_internal(unsigned long input_data, int *len);

int		ft_printf(const char *input_string, ...);
void	validate_specifier_and_write(va_list *arg, char input_char, int *len);
int		write_char(int input_data);
int		write_string(char *input_data);
int		write_integer(int input_data);
void	write_integer_unsigned_internal(unsigned int input_data, int *len);
int		write_integer_unsigned(unsigned int input_data);
void	write_hexa_lowercase_internal(int input_data, int *len);
int		write_hexa_lowercase(int input_data);
void	write_hexa_uppercase_internal(int input_data, int *len);
int		write_hexa_uppercase(int input_data);
int		write_perc(void);

#endif // FT_PRINTF_H
