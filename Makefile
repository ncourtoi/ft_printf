NAME = libftprintf.a

SRC = ft_printf.c ft_put_hex.c ft_put_nbr.c ft_put_ptr.c ft_put_unsigned.c printf_utils.c

OBJS = $(SRC:.c=.o)

CFLAGS = -Wall -Werror -Wextra

all: $(NAME)

$(NAME):
	gcc -c $(CFLAGS) $(SRC)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re
