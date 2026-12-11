#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stdarg.h>
# include <stdio.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				chunk;
	struct s_stack	*next;
}	t_stack;

enum e_strategy
{
	simple = 0,
	medium = 1,
	complex = 2,
	adaptive = 3,
};

typedef struct s_flags
{
	enum e_strategy	strategy;
	int				bench;
}	t_flags;

typedef struct s_counter
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_counter;

void	simple_sort(t_stack **stack_a, t_counter *ops);

// medium sort prototypes
void	medium_sort(t_stack **stack_a, t_counter *ops);
void	set_indexes_and_chunks(t_stack *stack_a, int *last_chunk);

void	adaptive_sort(t_stack **stack_a, t_counter *ops, double disorder);

void	swap(t_stack **top);
void	swap_swap(t_stack **stack_a, t_stack **stack_b);
void	swap_a(t_stack **stack_a);
void	swap_b(t_stack **stack_b);

void	push(t_stack **stack, t_stack *node);
void	push_b(t_stack **stack_a, t_stack **stack_b);
void	push_a(t_stack **stack_a, t_stack **stack_b);

void	rotate(t_stack **stack);
void	rotate_a(t_stack **stack_a);
void	rotate_b(t_stack **stack_b);
void	rotate_rotate(t_stack **stack_a, t_stack **stack_b);

void	reverse_rotate(t_stack **stack);
void	reverse_rotate_a(t_stack **stack_a);
void	reverse_rotate_b(t_stack **stack_b);
void	reverse_rotate_rotate(t_stack **stack_a, t_stack **stack_b);

double	compute_disorder(t_stack *stack);

char	**ft_split(char const *s);
int		ft_atoi_checker(const char *str, int *res);

void	ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack	*lstnew(int value);

void	free_stack(t_stack *top);
void	free_arr_split(char **res);

size_t	get_stack_size(t_stack *stack);
int		get_min_number(t_stack *stack);
int		get_max_number(t_stack *stack);
int		get_index(t_stack *stack_a, int num);

int		check_sorting(t_stack *stack_a);
int		my_sqrt(size_t n);

void	set_counters(t_counter *counter);
void	set_flags(t_flags *flags);
void	parse_inputs(t_stack **stack_a, int start, int argc, char **argv);
int		check_flags(t_flags *flags, char **argv);
int		check_duplicate(t_stack *stack_a);
void	ft_error(void);

int		mini_printf(const char *fmt, ...);

#endif
