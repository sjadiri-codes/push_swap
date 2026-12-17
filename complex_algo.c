/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:05:01 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/17 11:06:46 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_binary(int len)
{
	int	passes;

	passes = 0;
	while (len)
	{
		len >>= 1;
		passes++;
	}
	return (passes);
}

static void	push_back_to_a(t_stack **stack_a, t_stack **stack_b, t_counter *ops)
{
	while (*stack_b)
	{
		push_a(stack_a, stack_b);
		mini_printf(1, "pa\n");
		(ops->pa)++;
	}
}

static void	sort(t_stack **stack_a, t_stack **stack_b, t_counter *ops, int len)
{
	int	position;
	int	tmp;
	int	passes;

	passes = count_binary(len);
	position = 0;
	while (passes--)
	{
		tmp = len;
		while (tmp--)
		{
			if (((*stack_a)->index) >> position & 1)
			{
				rotate_a(stack_a);
				mini_printf(1, "ra\n");
				(ops->ra)++;
			}
			else
			{
				push_b(stack_a, stack_b);
				mini_printf(1, "pb\n");
				(ops->pb)++;
			}
		}
		push_back_to_a(stack_a, stack_b, ops);
		position++;
	}
}

void	complex_sort(t_stack **stack_a, t_counter *ops)
{
	t_stack	*stack_b;
	int		len_a;
	int		chunk;

	if (!stack_a || !*stack_a)
		return ;
	if (compute_disorder(*stack_a) == 0)
		return ;
	len_a = get_stack_size(*stack_a);
	set_indexes_and_chunks(*stack_a, &chunk);
	stack_b = NULL;
	sort(stack_a, &stack_b, ops, len_a);
}
