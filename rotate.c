/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:37:08 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/16 14:38:25 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	t_stack	*top;
	t_stack	*tmp;

	if (stack && *stack && (*stack)->next)
	{
		top = *stack;
		*stack = (*stack)->next;
		tmp = *stack;
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = top;
		top->next = NULL;
	}
}

void	rotate_a(t_stack **stack_a)
{
	rotate(stack_a);
}

void	rotate_b(t_stack **stack_b)
{
	rotate(stack_b);
}

void	rotate_rotate(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
}
