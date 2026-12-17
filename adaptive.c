/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:01:47 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/17 10:10:53 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack **stack_a, t_counter *ops, double disorder)
{
	if (disorder < 0.2)
		simple_sort(stack_a, ops);
	else if (disorder < 0.5)
		medium_sort(stack_a, ops);
	else
		complex_sort(stack_a, ops);
}
