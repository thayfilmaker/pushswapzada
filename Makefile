# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/30 22:13:35 by sousa             #+#    #+#              #
#    Updated: 2025/08/19 23:34:35 by thasousa         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = list_utils.c parsing_utils.c a_operations.c digits.c b_operations.c \
stack_both.c sorting_part2.c sorting_utils.c sorting_part3.c sorting_b.c push_swap.c

OBJ = $(SRC:.c=.o)
HEADER = push_swap.h

all: $(NAME)

$(NAME): $(OBJ)	
	@mkdir -p output
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re