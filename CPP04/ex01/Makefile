# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/26 17:10:08 by jde-sain          #+#    #+#              #
#    Updated: 2025/08/26 17:10:09 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = copy

C = c++

OBJ = $(SRC:.cpp=.o)

%.o: %.cpp
	$(C) $(FLAGS) -c $< -o $@

CFLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98

SRC =	main.cpp		\
		Animal.cpp		\
		Dog.cpp			\
		Cat.cpp			\
		Brain.cpp		\

$(TARGET): $(OBJ)
	$(C) $(CFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
