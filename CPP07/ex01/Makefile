# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/28 19:04:32 by jde-sain          #+#    #+#              #
#    Updated: 2025/10/28 19:04:33 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = iter

CC = c++

OBJ = $(SRC:.cpp=.o)

%.o: %.cpp
	$(CC) $(CCFLAGS) -c $< -o $@

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp	\

$(TARGET): $(OBJ)
	$(CC) $(CCFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re