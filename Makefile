NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
SRCS =		ft_printf.c \
			test.c

OBJS =	$(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C libft

$(NAME): $(LIBFT) $(OBJS)
		cp $(LIBFT) $(NAME)
		ar rcs $(NAME) $(OBJS)

%.o: %.c ft_printf.h Makefile
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		$(MAKE) -C libft clean
		rm -f $(OBJS)

fclean: clean
		$(MAKE) -C libft fclean
		rm -f $(NAME)

re: fclean all

run:
	@echo "Compilation:"
	@make all --no-print-directory
	@echo "\n\nRunning program..."
	@cc test.c -L. -lftprintf
	@echo 
	@./a.out

.PHONY: all clean fclean re