/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 11:36:09 by emmrober          #+#    #+#             */
/*   Updated: 2026/11/30 18:39:55 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr_base(unsigned int	n, char *base)
{
	int	lbase;
	char	c;
	
	lbase = ft_strlen(base);
	if (n / lbase > 0)
		ft_putnbr_base(n / lbase, base);
	c = base[n % lbase];
	write(1, &c, 1);
}

static void	which_args(const char *format, va_list *arg_ptr)
{	
	if (format[0] == 'c') //char
		ft_putchar_fd(va_arg(*arg_ptr, int), 1);
	if (format[0] == 's') //string
		ft_putstr_fd(va_arg(*arg_ptr, char *), 1);
	if (format[0] == 'd') //decimal
		ft_putnbr_fd(va_arg(*arg_ptr, int), 1);
	if (format[0] == 'i') //int
		ft_putnbr_fd(va_arg(*arg_ptr, int), 1);
	if (format[0] == 'u') //unsigned int
		ft_putnbr_fd(va_arg(*arg_ptr, unsigned int), 1);
	if (format[0] == 'p') //adresse * hexadecimal
	{
		ft_putstr_fd("0x", 1);
		ft_putnbr_base(va_arg(*arg_ptr, int), "0123456789abcdef");
	}
	if (format[0] == 'x') //int hexadecimal lowercase
		ft_putnbr_base(va_arg(*arg_ptr, int), "0123456789abcdef");
	if (format[0] == 'X') //int hexadecimal uppercase
		ft_putnbr_base(va_arg(*arg_ptr, int), "0123456789ABCDEF");
	if (format[0] == '%') //%
		ft_putchar_fd('%', 1);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg_ptr;
	int	args;
	int	i;
	
	args = 0;
	i = 0;
	va_start(arg_ptr, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			which_args(&format[i], &arg_ptr);
		}
		else
			write(1, &format[i], 1);
		i++;
	}
	va_end(arg_ptr);
	return (i);
}
