
INCLUDES_PATH = includes

SRC_PATH = srcs
SRCS = ft_putchar.c \
		ft_swap.c \
		ft_putstr.c \
		ft_strlen.c \
		ft_strcmp.c

CC = gcc
CFLAGS = -Wall -Wextra -Werror

# Starting messing with stuff
OBJ = $(addprefix $(SRC_PATH)/, $(SRCS:%.c=%.o))

%.o: %.c
	$(CC) $(CFLAGS) -I $(INCLUDES_PATH) -c $< -o $@

all: libft.a

libft.a: $(OBJ)
	ar rsc libft.a $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f libft.a

re: fclean all

.PHONY: all