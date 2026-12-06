#include "push_swap.h"

static int	chunk_found_in_stack(t_stack *stack_a, int chunk)
{
	while (stack_a)
	{
		if (stack_a->chunk == chunk)
			return (1);
		stack_a = stack_a->next;
	}
	return (0);
}

static void	push_chunks(t_stack **st_a, t_stack **st_b, int len, int *moves)
{
	int	chunk;

	chunk = 1;
	while (chunk <= len)
	{
		while (1)
		{
			if ((*st_a)->chunk == chunk)
			{
				push_b(st_a, st_b);
				printf("pb\n");
				(*moves)++;
			}
			else
			{
				rotate_a(st_a);
				printf("ra\n");
				(*moves)++;
			}
			if (!chunk_found_in_stack(*st_a, chunk))
				break ;
		}
		chunk++;
	}
}

static void	return_chunks_to_stack_a(t_stack **stack_a, t_stack *stack_b, int *moves)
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
		{
			if (index > b_len / 2)
			{
				reverse_rotate_b(&stack_b);
				printf("rrb\n");
			}
			else
			{
				rotate_b(&stack_b);
				printf("rb\n");
			}
			(*moves)++;
		}
		(*moves)++;
		push_a(stack_a, &stack_b);
		printf("pa\n");
	}
	while (stack_b)
	{
		(*moves)++;
		push_a(stack_a, &stack_b);
		printf("pa\n");
	}
}

void	medium_sort(t_stack **stack_a, int *count_moves)
{
	t_stack	*stack_b;
	int		chunks_len;

	stack_b = NULL;
	if (compute_disorder(*stack_a) == 0)
		return ;
	set_indexes_and_chunks(*stack_a, &chunks_len);
	push_chunks(stack_a, &stack_b, chunks_len, count_moves);
	return_chunks_to_stack_a(stack_a, stack_b, count_moves);
}
