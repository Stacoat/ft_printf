#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>
# include "libft/libft.h"

__attribute__((format(printf, 1, 2)))
int	ft_printf(const char *format, ...);
int	main(void);

#endif