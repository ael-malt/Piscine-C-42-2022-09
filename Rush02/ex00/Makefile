# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2022/10/02 16:57:58 by grambure          #+#    #+#              #
#    Updated: 2022/10/02 23:39:19 by ael-malt         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC = ./main.c \
      ./output.c \
      ./pars_dict.c \
      ./ft_syscalls.c \
      ./utils.c \
      ./utils2.c \
      ./utils3.c \
      ./utils4.c \

OBJ = $(SRC:.c=.o)

CFLAGS += -Wall -Werror -Wextra #-I./include

NAME = rush-02

$(NAME): $(OBJ)
	 cc -o $(NAME) $(OBJ)

all:	 $(NAME)

list:
	ls

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all clean fclean re
