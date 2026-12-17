# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/16 08:25:56 by zoolszew          #+#    #+#              #
#    Updated: 2025/01/16 13:05:20 by zoolszew         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
SRC_DIR = srcs/
LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a
CC = gcc
CFLAGS = -Wall -Wextra -Werror -g3 -I includes/
RM = rm -f


SRC = $(SRC_DIR)commands/push.c \
      $(SRC_DIR)commands/rev_rotate.c \
      $(SRC_DIR)commands/rotate.c \
      $(SRC_DIR)commands/sort_stacks.c \
      $(SRC_DIR)commands/sort_three.c \
      $(SRC_DIR)commands/swap.c \
      $(SRC_DIR)program/parsing_errors.c \
      $(SRC_DIR)program/init_a_to_b.c \
      $(SRC_DIR)program/init_b_to_a.c \
      $(SRC_DIR)program/main.c \
      $(SRC_DIR)program/stack_init.c \
      $(SRC_DIR)program/stack_utils.c \
      $(SRC_DIR)program/split.c


OBJ = $(SRC:.c=.o)


all: $(NAME)


$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) -o $@ $(OBJ) $(LIBFT)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


$(LIBFT):
	@make -C $(LIBFT_DIR)


clean:
	$(RM) $(OBJ)
	@make clean -C $(LIBFT_DIR)


fclean: clean
	$(RM) $(NAME)
	$(RM) $(LIBFT)


re: fclean all

.PHONY: all clean fclean re


