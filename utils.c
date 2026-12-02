/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:59:46 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/02 15:53:20 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	c_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	c_putstr(char *s)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	if (s == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (s[i])
	{
		write(1, &s[i++], 1);
		count++;
	}
	return (count);
}

void	c_putnbr(int n, int *count)
{
	char	c;

	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		*count = 11;
		return ;
	}
	if (n < 0)
	{
		write(1, "-", 1);
		*count = *count + 1;
		n *= -1;
	}
	if (n / 10 > 0)
		c_putnbr((n / 10), count);
	c = (n % 10) + 48;
	write(1, &c, 1);
	*count = *count + 1;
}

void	c_unsgn_putnbr(unsigned int n, int *count)
{
	char	c;

	if (n == 4294967295)
	{
		write(1, "4294967295", 10);
		*count = 10;
		return ;
	}
	if (n / 10 > 0)
		c_unsgn_putnbr((n / 10), count);
	c = (n % 10) + 48;
	write(1, &c, 1);
	*count = *count + 1;
}

void	ft_putnbr_base(unsigned long int n, char *base, int *count, int bool)
{
	unsigned int	lbase;
	char			c;

	lbase = ft_strlen(base);
	if (n == 0 && bool == 1)
	{
		write(1, "(nil)", 5);
		*count = 5;
		return ;
	}
	if (bool == 1)
		*count = *count + c_putstr("0x");
	if (n / lbase > 0)
		ft_putnbr_base(n / lbase, base, count, 0);
	c = base[n % lbase];
	write(1, &c, 1);
	*count = *count + 1;
}
