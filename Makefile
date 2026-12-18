NAME = push_swap
BONUS_NAME = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS =	push.c swap.c rotate.c reverse_rotate.c \
		compute_disorder.c split.c set_indexes_chunks.c \
		simple_algo.c medium_algo.c complex_algo.c adaptive.c \
		utils1.c utils2.c utils3.c utils4.c \
		parsing.c mini_printf.c \

OBJS = $(SRCS:.c=.o)

BONUS_SRCS = split_bonus.c parsing_bonus.c compute_disorder_bonus.c \
		swap_bonus.c push_bonus.c rotate_bonus.c reverse_rotate_bonus.c \
		get_next_line_bonus.c get_next_line_utils_bonus.c \
		utils1_bonus.c utils2_bonus.c \

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(OBJS) push_swap.c -o $(NAME)

bonus : $(BONUS_OBJS)
	$(CC) $(BONUS_OBJS) checker.c -o $(BONUS_NAME)

%.o : %.c checker.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJS) $(BONUS_OBJS)

fclean : clean
	rm -f $(NAME) $(BONUS_NAME)

re : fclean all

.PHONY: clean
