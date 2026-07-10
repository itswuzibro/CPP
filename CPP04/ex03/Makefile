# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/26 17:27:26 by jde-sain          #+#    #+#              #
#    Updated: 2025/08/26 17:27:27 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = ff7

C = c++

OBJ = $(SRC:.cpp=.o)

%.o: %.cpp
	$(C) $(FLAGS) -c $< -o $@

CFLAGS = -Wall -Wextra -Werror -g3 -std=c++98

SRC =	main.cpp			\
		AMateria.cpp		\
		Character.cpp		\
		Cure.cpp			\
		Ice.cpp				\
		MateriaSource.cpp	\

$(TARGET): $(OBJ)
	$(C) $(CFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re

