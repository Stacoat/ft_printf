/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:49:59 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/02 16:00:46 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include "libft/libft.h"

int		ft_printf(const char *format, ...)__attribute__((format(printf, 1, 2)));
int		c_putchar(char c);
int		c_putstr(char *s);
void	c_putnbr(int n, int *count);
void	c_unsgn_putnbr(unsigned int n, int *count);
void	ft_putnbr_base(unsigned long int n, char *base, int *count, int bool);

#endif