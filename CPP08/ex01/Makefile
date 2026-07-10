TARGET = span

CC = c++

OBJ = $(SRC:.cpp=.o)

%.o: %.cpp
	$(CC) $(CCFLAGS) -c $< -o $@

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp	\
		Span.cpp	\

$(TARGET): $(OBJ)
	$(CC) $(CCFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re