/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:36:25 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/16 14:38:25 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **stack, t_stack *node)
{
	if (!stack || !node)
		return ;
	node->next = *stack;
	*stack = node;
}

void	push_a(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*top_b;

	if (*stack_b)
	{
		top_b = *stack_b;
		*stack_b = (*stack_b)->next;
		push(stack_a, top_b);
	}
}

void	push_b(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*top_a;

	if (*stack_a)
	{
		top_a = *stack_a;
		*stack_a = (*stack_a)->next;
		push(stack_b, top_a);
	}
}
