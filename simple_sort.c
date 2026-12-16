#include "push_swap.h"

static void	find_min(t_stack **stack_a, t_counter *ops, int min, int index)
{
	int	size;

	size = get_stack_size(*stack_a);
	while ((*stack_a)->value != min)
	{
		if (index <= size / 2)
		{
			rotate_a(stack_a);
			printf("ra\n");
			(ops->ra)++;
		}
		else
		{
			reverse_rotate_a(stack_a);
			printf("rra\n");
			(ops->rra)++;
		}
	}
}

void	simple_sort(t_stack **stack_a, t_counter *ops)
{
	t_stack	*stack_b;
	int		min;
	int		index;

	stack_b = NULL;
	if (!*stack_a)
		return ;
	while ((*stack_a)->next)
	{
		min = get_min_number(*stack_a);
		index = get_index(*stack_a, min);
		if (check_sorting(*stack_a))
			break ;
		if (get_stack_size(*stack_a) == 2 && compute_disorder(*stack_a) == 1)
		{
			swap_a(stack_a);
			mini_printf("sa\n");
			(ops->sa)++;
			break ;
		}
		find_min(stack_a, ops, min, index);
		push_b(stack_a, &stack_b);
		printf("pb\n");
		(ops->pb)++;
	}
	while (stack_b)
	{
		printf("pa\n");
		(ops->pa)++;
		push_a(stack_a, &stack_b);
	}
}
