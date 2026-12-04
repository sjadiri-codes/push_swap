#include "push_swap.h"

static int	my_sqrt(size_t n)
{
	size_t	i;

    i = 1;
    while (i <= n / i)
	{
		if (i == n / i)
			return (i);
		i++;
	}
    return (i - 1);
}

static int	find_max(t_stack *stack)
{
	int	max;

	max = stack->value;
	while (stack)
	{
		if (stack->value > max)
			max = stack->value;
		stack = stack->next;
	}
	return (max);
}

static int	find_new_min(t_stack *stack, long last_min)
{
	int	min;

	min = find_max(stack);
	while (stack)
	{
		if (stack->value < min && stack->value > last_min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

void	set_indexes_and_chunks(t_stack *stack_a)
{
	t_stack *head;
	size_t	index;
	size_t	n;
	int		min;
	int		chunk;
	int		sq;
	long	last_min;

	n = get_stack_size(stack_a);
	chunk = 1;
    index = 0;
	last_min = -2147483649;
	sq = my_sqrt(n);
	while (n > 0)
	{
		head = stack_a;
		min = find_new_min(head, last_min);
		while (head)
		{
			if (head->value == min)
			{
				head->index = index;
				head->chunk = chunk;
				break ;
			}
			head = head->next;
		}
		last_min = min;
		index++;
		if (index % sq == 0)
			chunk++;
		n--;
	}
}
