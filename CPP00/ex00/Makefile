# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/08 17:23:01 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/08 17:23:52 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = megaphone

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = megaphone.cpp

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re