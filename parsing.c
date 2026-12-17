/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:46:34 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/16 14:46:35 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_arr_split(t_stack **stack_a, char **res)
{
	t_stack	*node;
	int		num;
	int		i;

	i = 0;
	while (res[i])
	{
		if (ft_atoi_checker(res[i], &num) == 0)
		{
			free_stack(*stack_a);
			free_arr_split(res);
			ft_error();
		}
		node = lstnew(num);
		if (!node)
		{
			free_stack(*stack_a);
			free_arr_split(res);
			ft_error();
		}
		ft_lstadd_back(stack_a, node);
		i++;
	}
}

void	parse_inputs(t_stack **stack_a, int start, int argc, char **argv)
{
	char	**res;

	while (start < argc)
	{
		res = ft_split(argv[start]);
		if (!res || !*res)
		{
			if (!*res)
				free_arr_split(res);
			free_stack(*stack_a);
			ft_error();
		}
		check_arr_split(stack_a, res);
		free_arr_split(res);
		start++;
	}
	if (check_duplicate(*stack_a) == 0)
	{
		free_stack(*stack_a);
		ft_error();
	}
}
