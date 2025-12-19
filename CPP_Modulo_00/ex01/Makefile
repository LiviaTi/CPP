# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/18 14:56:53 by liferrei          #+#    #+#              #
#    Updated: 2025/12/18 14:57:00 by liferrei         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = megaphone
CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98


SRC = \
	megaphone.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ) 
	$(CC) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC) -c $< -o $@ 
 
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all