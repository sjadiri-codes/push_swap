/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:05:41 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/17 11:13:24 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_position(t_stack **stack_a, int min, t_counter *ops, int len)
{
	int	position;

	position = get_position(*stack_a, min);
	while ((*stack_a)->value != min)
	{
		if (position < (len / 2))
		{
			rotate_a(stack_a);
			mini_printf(1, "ra\n");
			(ops->ra)++;
		}
		else
		{
			reverse_rotate_a(stack_a);
			mini_printf(1, "rra\n");
			(ops->rra)++;
		}
	}
}

static void	sort_stack_a(t_stack **stack_a, t_stack **stack_b, t_counter *ops)
{
	int		min;
	int		len;

	while (*stack_a)
	{
		min = get_min_number(*stack_a);
		len = get_stack_size(*stack_a);
		if (compute_disorder(*stack_a) == 0)
			break ;
		else if (len == 2)
		{
			swap_a(stack_a);
			mini_printf(1, "sa\n");
			(ops->sa)++;
			break ;
		}
		check_position(stack_a, min, ops, len);
		push_b(stack_a, stack_b);
		mini_printf(1, "pb\n");
		(ops->pb)++;
	}
}

void	simple_sort(t_stack **stack_a, t_counter *ops)
{
	t_stack	*stack_b;

	stack_b = NULL;
	sort_stack_a(stack_a, &stack_b, ops);
	while (stack_b)
	{
		push_a(stack_a, &stack_b);
		mini_printf(1, "pa\n");
		(ops->pa)++;
	}
}
