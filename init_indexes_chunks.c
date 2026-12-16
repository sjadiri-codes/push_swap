#include "push_swap.h"

static int	find_new_min(t_stack *stack, long last_min)
{
	int	min;

	min = get_max_number(stack);
	while (stack)
	{
		if (stack->value < min && stack->value > last_min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

static void	find_and_set(t_stack *head, int min, int index, int chunk)
{
	while (head)
	{
		if (head->value == min)
		{
			head->index = index;
			head->chunk = chunk;
		}
		head = head->next;
	}
}

void	set_indexes_and_chunks(t_stack *stack_a, int *chunk)
{
	size_t	index;
	size_t	n;
	int		min;
	int		sq;
	long	last_min;

	n = get_stack_size(stack_a);
	*chunk = 1;
	index = 0;
	last_min = -2147483649;
	sq = my_sqrt(n);
	while (n > 0)
	{
		min = find_new_min(stack_a, last_min);
		find_and_set(stack_a, min, index, *chunk);
		last_min = min;
		index++;
		if (index % sq == 0)
			(*chunk)++;
		n--;
	}
}
