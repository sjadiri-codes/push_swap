#include "push_swap.h"

static void	push_chunks(t_stack **st_a, t_stack **st_b, int len, t_counter *ops)
{
	int	chunk;
	int	size;

	chunk = 1;
	while (chunk <= len)
	{
		size = get_stack_size(*st_a);
		while (size-- > 0)
		{
			if ((*st_a)->chunk == chunk)
			{
				push_b(st_a, st_b);
				printf("pb\n");
				(ops->pb)++;
			}
			else
			{
				rotate_a(st_a);
				printf("ra\n");
				(ops->ra)++;
			}
		}
		chunk++;
	}
}

static void	check_index(t_stack **stack_b, int index, int b_len, t_counter *ops)
{
	if (index > b_len / 2)
	{
		reverse_rotate_b(stack_b);
		mini_printf("rrb\n");
		(ops->rrb)++;
	}
	else
	{
		rotate_b(stack_b);
		mini_printf("rb\n");
		(ops->rb)++;
	}
}

static void	ret_to_stack_a(t_stack **stack_a, t_stack *stack_b, t_counter *ops)
{
	size_t	b_len;
	int		max_num;
	int		index;

	while (stack_b)
	{
		if (compute_disorder(stack_b) == 1)
			break ;
		b_len = get_stack_size(stack_b);
		max_num = get_max_number(stack_b);
		index = get_index(stack_b, max_num);
		while (stack_b->value != max_num)
			check_index(&stack_b, index, b_len, ops);
		push_a(stack_a, &stack_b);
		mini_printf("pa\n");
		(ops->pa)++;
	}
	while (stack_b)
	{
		(ops->pa)++;
		push_a(stack_a, &stack_b);
		mini_printf("pa\n");
	}
}

void	medium_sort(t_stack **stack_a, t_counter *ops)
{
	t_stack	*stack_b;
	int		chunks_len;

	if (!stack_a)
		return ;
	stack_b = NULL;
	if (compute_disorder(*stack_a) == 0)
		return ;
	set_indexes_and_chunks(*stack_a, &chunks_len);
	push_chunks(stack_a, &stack_b, chunks_len, ops);
	ret_to_stack_a(stack_a, stack_b, ops);
}
