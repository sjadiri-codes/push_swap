#include "push_swap.h"

void	simple_sort(t_stack **stack_a, int *count_moves)
{
	t_stack	*stack_b;
	int		min;
	int		size;
	int		index;

	stack_b = NULL;
	if (!stack_a || !*stack_a)
		return ;
	if (check_sorting(*stack_a) == 1)
		return ;
	while ((*stack_a)->next)
	{
		size = get_stack_size(*stack_a);
		min = get_min_number(*stack_a);
		index = get_index(*stack_a, min);
		if (check_sorting(*stack_a) == 1)
			break ;
		while ((*stack_a)->value != min)
		{
			if (index <= size / 2)
			{
				rotate_a(stack_a);
				printf("ra\n");
				(*count_moves)++;
			}
			else
			{
				reverse_rotate_a(stack_a);
				printf("rra\n");
				(*count_moves)++;
			}
		}
		push_b(stack_a, &stack_b);
		printf("pb\n");
		(*count_moves)++;
	}
	while (stack_b)
	{
		printf("pa\n");
		(*count_moves)++;
		push_a(stack_a, &stack_b);
	}
}
