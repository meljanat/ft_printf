NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = ft_printf.c \
       printf_utils.c \
       operations/ft_putchar.c \
       operations/ft_putstr.c \
       operations/ft_putnbr.c \
       operations/ft_putnbr_unsigned.c \
       operations/ft_putnbr_hex.c \
       operations/ft_putptr.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re