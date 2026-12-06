#include "push_swap.h"

void	simple_sort(t_stack **stack_a, t_counter *ops)
{
	t_stack	*stack_b;
	int		min;
	int		size;
	int		index;

	stack_b = NULL;
	while ((*stack_a)->next)
	{
		size = get_stack_size(*stack_a);
		min = get_min_number(*stack_a);
		index = get_index(*stack_a, min);
		if (check_sorting(*stack_a))
			break ;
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
