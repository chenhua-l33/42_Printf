# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/27 14:15:53 by chenhli           #+#    #+#              #
#    Updated: 2026/11/27 14:18:16 by chenhli          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := libftprintf.a

# **************************************************************************** #
# Sources #
SRCS := 
SRCS += 

# **************************************************************************** #
# Compilation #
CC := cc

CFLAGS += -Wall
CFLAGS += -Werror
CFLAGS += -Wextra

# **************************************************************************** #
# Rules #
OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
