#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

// size = 20
typedef struct s_stack
{
	int				value;
	int				index;
	int				chunk;
	struct s_stack	*next;
}	t_stack;

void	simple_sort(t_stack **stack_a, int *count_moves);

// medium sort prototypes
void	set_indexes_and_chunks(t_stack *stack_a);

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

int		ft_atoi(const char *nptr);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
size_t	get_stack_size(t_stack *stack);
int		get_min_number(t_stack *stack);
int		check_sorting(t_stack *stack_a);

#endif
