/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:31 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/17 11:07:29 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	found_chunk(t_stack *stack, int chunk)
{
	while (stack)
	{
		if (stack->chunk == chunk)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static void	push_chunks(t_stack **stack_a, t_stack **stack_b, t_counter *ops,
		int chunks_len)
{
	int	len;
	int	chunk;

	chunk = 1;
	while (chunk <= chunks_len)
	{
		len = get_stack_size(*stack_a);
		while (len)
		{
			if ((*stack_a)->chunk == chunk)
			{
				push_b(stack_a, stack_b);
				mini_printf(1, "pb\n");
				(ops->pb)++;
			}
			else
			{
				rotate_a(stack_a);
				mini_printf(1, "ra\n");
				(ops->ra)++;
			}
			if (!found_chunk(*stack_a, chunk))
				break ;
			len--;
		}
		chunk++;
	}
}

static void	rotate_max_to_top_b(t_stack **stack_b, t_counter *counter,
		int index)
{
	int	max;

	max = get_max_num(*stack_b);
	while ((*stack_b)->value != max)
	{
		if (index <= (get_stack_size(*stack_b) / 2))
		{
			rotate_b(stack_b);
			mini_printf(1, "rb\n");
			(counter->rb)++;
		}
		else
		{
			reverse_rotate_b(stack_b);
			mini_printf(1, "rrb\n");
			(counter->rrb)++;
		}
	}
}

void	medium_sort(t_stack **stack_a, t_counter *counter)
{
	t_stack	*stack_b;
	int		chunks;
	int		position;

	stack_b = NULL;
	if (compute_disorder(*stack_a) == 0)
		return ;
	set_indexes_and_chunks(*stack_a, &chunks);
	push_chunks(stack_a, &stack_b, counter, chunks);
	while (stack_b)
	{
		position = get_position(stack_b, get_max_num(stack_b));
		rotate_max_to_top_b(&stack_b, counter, position);
		push_a(stack_a, &stack_b);
		mini_printf(1, "pa\n");
		(counter->pa)++;
	}
}
