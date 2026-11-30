#include "push_swap.h"

int	get_min_number(t_stack *stack)
{
	int	min;

	min = stack->value;
	while (stack)
	{
		if (stack->value < min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

void	my_algo(t_stack **stack_a, int *count_moves)
{
	int		min;
	t_stack	*stack_b;

	stack_b = NULL;
	if (!stack_a)
		return ;
	while (1)
	{
		min = get_min_number(*stack_a);
		while ((*stack_a)->value != min)
		{
			rotate_a(stack_a);
			printf("ra\n");
			(*count_moves)++;
		}
		(*count_moves)++;
		printf("pb\n");
		push_b(stack_a, &stack_b);
		if (!*stack_a)
			break ;
	}
	while (stack_b)
	{
		printf("pa\n");
		(*count_moves)++;
		push_a(stack_a, &stack_b);
	}
}
