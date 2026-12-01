NAME = push_swap

CFLAGS = -Wall -Wextra -Werror
CC = cc

SRCS = main.c push_stack.c rotate.c swap_stack.c utils.c simple_algo.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(NAME) -g 

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean re