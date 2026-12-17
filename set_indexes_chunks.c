/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_indexes_chunks.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:03:00 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 20:03:35 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_and_set(t_stack *head, int min, int index, int chunk)
{
	while (head)
	{
		if (head->value == min)
		{
			head->index = index;
			head->chunk = chunk;
		}
		head = head->next;
	}
}

void	set_indexes_and_chunks(t_stack *stack_a, int *chunk)
{
	size_t	index;
	size_t	n;
	int		min;
	int		sq;
	long	last_min;

	n = get_stack_size(stack_a);
	*chunk = 1;
	index = 0;
	last_min = -2147483649;
	sq = ft_sqrt(n);
	while (n > 0)
	{
		min = get_last_min(stack_a, last_min);
		find_and_set(stack_a, min, index, *chunk);
		last_min = min;
		index++;
		if (index % sq == 0)
			(*chunk)++;
		n--;
	}
}
