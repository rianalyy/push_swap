# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tojoandr <tojoandr@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/17 18:42:25 by lanasain          #+#    #+#              #
#    Updated: 2026/04/18 11:01:25 by tojoandr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRC = swap.c\
		push.c\
		rotate.c\
		reverse_rotate.c\
		parsing.c\
		simple_min_max.c\
		array_utils.c\
		chunk_utils.c\
		chunk_sort.c\
		push_swap.c\
		radix_sort.c\
		flag.c\
		adaptive.c\
		small_sort.c\
		bench.c\
		push_swap_utils.c\
		stats.c

OBJ = $(SRC:.c=.o)

all:$(NAME)

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make clean -C $(LIBFT_DIR)
	rm -f $(OBJ)

fclean: clean
	make fclean -C $(LIBFT_DIR)
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re