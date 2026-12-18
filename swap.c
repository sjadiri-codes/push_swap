/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:37:16 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/16 14:38:25 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **top)
{
	t_stack	*tmp;

	if (top && *top && (*top)->next)
	{
		tmp = *top;
		*top = (*top)->next;
		tmp->next = (*top)->next;
		(*top)->next = tmp;
	}
}

void	swap_a(t_stack **stack_a)
{
	swap(stack_a);
}

void	swap_b(t_stack **stack_b)
{
	swap(stack_b);
}

void	swap_swap(t_stack **stack_a, t_stack **stack_b)
{
	swap_a(stack_a);
	swap_b(stack_b);
}
