#include "../push_swap.h"

int	my_sqrt(size_t n)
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

int	get_index(t_stack *stack_a, int num)
{
	int	i;

	i = 0;
	while (stack_a)
	{
		if (stack_a->value == num)
			return (i);
		stack_a = stack_a->next;
		i++;
	}
	return (i);
}

int	get_max_number(t_stack *stack)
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

size_t	get_stack_size(t_stack *stack)
{
	size_t	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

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
