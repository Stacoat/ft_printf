/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 11:36:09 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/02 15:49:37 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	which_args(const char *format, va_list *arg_ptr)
{
	int	count;

	count = 0;
	if (format[0] == 'c')
		return (c_putchar(va_arg(*arg_ptr, int)));
	if (format[0] == 's')
		return (c_putstr(va_arg(*arg_ptr, char *)));
	if (format[0] == 'd')
		c_putnbr(va_arg(*arg_ptr, int), &count);
	if (format[0] == 'i')
		c_putnbr(va_arg(*arg_ptr, int), &count);
	if (format[0] == 'u')
		c_unsgn_putnbr(va_arg(*arg_ptr, unsigned int), &count);
	if (format[0] == 'p')
		ft_putnbr_base(va_arg(*arg_ptr, unsigned long int), "0123456789abcdef",
			&count, 1);
	if (format[0] == 'x')
		ft_putnbr_base(va_arg(*arg_ptr, unsigned long int), "0123456789abcdef",
			&count, 0);
	if (format[0] == 'X')
		ft_putnbr_base(va_arg(*arg_ptr, unsigned long int), "0123456789ABCDEF",
			&count, 0);
	if (format[0] == '%')
		return (c_putchar('%'));
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg_ptr;
	int		args;
	int		i;
	int		count;

	args = 0;
	i = 0;
	count = 0;
	if (format == NULL)
		return (-1);
	va_start(arg_ptr, format);
	while (format[i])
	{
		if (format[i] == '%')
			count += which_args(&format[++i], &arg_ptr);
		else
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(arg_ptr);
	return (count);
}
