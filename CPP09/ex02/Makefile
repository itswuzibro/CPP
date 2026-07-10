# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/22 15:20:50 by jde-sain          #+#    #+#              #
#    Updated: 2026/03/26 20:36:51 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = PmergeMe

CC = c++

CCFLAGS = -Wall -Werror -Wextra -std=c++98

OBJ = $(SRC:.cpp=.o)

SRC =	main.cpp		\
		PmergeMe.cpp	\

%.o: %.cpp
	$(CC) $(CCFLAGS) -c $< -o $@

$(TARGET): $(OBJ)
	$(CC) $(CCFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re