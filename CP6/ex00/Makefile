NAME = ScalarConvertion

CC = c++

CFLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp ScalarConverter.cpp converters.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) -o $@ -c $<
	
clean:
	rm -rf $(OBJS)

fclean:	clean
		rm -rf $(NAME)

re:	fclean all