/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:04:32 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 20:04:37 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_last_min(t_stack *stack, long last_min)
{
	int	min;

	min = get_max_num(stack);
	while ((stack) != NULL)
	{
		if (stack->value < min && stack->value > last_min)
			min = stack->value;
		stack = (stack)->next;
	}
	return (min);
}

int	get_max_num(t_stack *stack)
{
	long	max;

	max = -2147483649;
	while (stack)
	{
		if (stack->value > max)
			max = stack->value;
		stack = stack->next;
	}
	return (max);
}

int	get_position(t_stack *stack_a, int num)
{
	int	i;

	i = 0;
	while (stack_a)
	{
		if (stack_a->value == num)
			return (i);
		stack_a = stack_a->next;
		i++;
	}
	return (i);
}

int	get_stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	get_min_number(t_stack *stack)
{
	int	min;

	min = stack->value;
	while (stack)
	{
		if (stack->value < min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}
