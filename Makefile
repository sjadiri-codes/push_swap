NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS =	push.c swap.c rotate.c reverse_rotate.c \
		compute_disorder.c split.c set_indexes_chunks.c \
		simple_algo.c medium_algo.c complex_algo.c adaptive.c \
		utils1.c utils2.c utils3.c utils4.c \
		parsing.c mini_printf.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(OBJS) main.c -o $(NAME)

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY: clean
