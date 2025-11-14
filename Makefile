NAME = libftprintf.a
SRCS = ft_printf.c utils.c


RM = rm -f
CC = gcc $(CFLAGS)
CFLAGS = -Wall -Werror -Wextra -Iincludes
OBJS = $(SRCS:.c=.o)

.c.o:
	$(CC) $(CFLAGS) -c $< -o $(<:.c=.o)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)


all: $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all re clean fclean