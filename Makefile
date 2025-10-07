# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: wtohami- <wtohami-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/26 16:12:35 by wtohami-          #+#    #+#              #
#    Updated: 2025/07/28 14:20:27 by wtohami-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# **************************************************************************** #
#                                VARIABLES                                     #
# **************************************************************************** #

NAME_CLIENT = client
NAME_SERVER = server

CC = gcc 
CFLAGS = -Wall -Wextra -Werror
PRINTF_DIR = ft_printf
PRINTF_LIB = $(PRINTF_DIR)/libftprintf.a
INCLUDES = -I. -I$(PRINTF_DIR)

SRC_CLIENT = client.c
SRC_SERVER = server.c

OBJ_CLIENT = $(SRC_CLIENT:.c=.o)
OBJ_SERVER = $(SRC_SERVER:.c=.o)

# **************************************************************************** #
#                                RULES                                         #
# **************************************************************************** #

all: $(NAME_CLIENT) $(NAME_SERVER)

$(PRINTF_LIB):
	@make -C $(PRINTF_DIR)

$(NAME_CLIENT): $(SRC_CLIENT) $(PRINTF_LIB)
	$(CC) $(CFLAGS) $(SRC_CLIENT) $(PRINTF_LIB) $(INCLUDES) -o $(NAME_CLIENT)

$(NAME_SERVER): $(SRC_SERVER) $(PRINTF_LIB)
	$(CC) $(CFLAGS) $(SRC_SERVER) $(PRINTF_LIB) $(INCLUDES) -o $(NAME_SERVER)

clean:
	@make -C $(PRINTF_DIR) clean
	rm -f $(OBJ_CLIENT) $(OBJ_SERVER)

fclean: clean
	@make -C $(PRINTF_DIR) fclean
	rm -f $(NAME_CLIENT) $(NAME_SERVER)

re: fclean all

.PHONY: all clean fclean re
