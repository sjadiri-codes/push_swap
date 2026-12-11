NAME = push_swap
CC = cc
CFLAGS = -Wall

SRCS =	operations/push.c operations/swap.c operations/rotate.c operations/reverse_rotate.c \
		compute_disorder.c split.c init_indexes_chunks.c \
		utils/utils1.c utils/utils2.c utils/utils3.c \
		simple_sort.c medium_sort.c adaptive.c\
		parsing.c mini_printf.c \
		init_indexes_chunks.c \
		split.c \
		parsing.c \
		mini_printf.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(OBJS) main.c -o $(NAME) -g

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY: clean
