# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/25 21:13:15 by ddergham          #+#    #+#              #
#    Updated: 2026/02/06 20:21:55 by ddergham         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

CC          = cc
CFLAGS      = -Wall -Wextra -Werror

LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

INCLUDES    = -I. -I$(LIBFT_DIR)

SRCS        = parse_helpers.c \
              main.c \
              bench.c \
              bench2.c \
              src/parsing.c \
              src/parsing_utils.c \
              src/stack.c \
              sorting/sort_utils.c \
              sorting/sort_small.c \
              sorting/simple.c \
              sorting/complex.c \
              sorting/medium/chunk_sort.c \
              sorting/medium/index.c \
              sorting/norm.c \
              sorting/medium/chunk_utils.c \
              operations/push.c \
              operations/swap.c \
              operations/rotate.c \
              operations/reverse.c \
              operations/utils.c \

OBJS        = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME) -lm

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
