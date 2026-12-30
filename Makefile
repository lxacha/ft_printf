FLAGS			= -Wall -Werror -Wextra
HEADER			= ft_printf.h
NAME			= libftprintf.a

SRCS = ft_printf.c \
       ft_putchar.c \
       ft_putnbr.c \
       ft_putstr.c \
       ft_itoa.c \
       ft_putmemory.c \
       ft_putnbr_base.c \
       ft_putnbr_unsigned.c \

OBJS = $(SRCS:.c=.o)

all:	$(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	cc $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
