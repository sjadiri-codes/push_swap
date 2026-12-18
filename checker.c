/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:14:13 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/18 18:14:14 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	check_operation(t_stack **stack_a, t_stack **stack_b, char *op)
{
	if (is_equal("sa\n", op))
		swap_a(stack_a);
	else if (is_equal("sb\n", op))
		swap_b(stack_b);
	else if (is_equal("ss\n", op))
		swap_swap(stack_a, stack_b);
	else if (is_equal("pa\n", op))
		push_a(stack_a, stack_b);
	else if (is_equal("pb\n", op))
		push_b(stack_a, stack_b);
	else if (is_equal("ra\n", op))
		rotate_a(stack_a);
	else if (is_equal("rb\n", op))
		rotate_b(stack_b);
	else if (is_equal("rr\n", op))
		rotate_rotate(stack_a, stack_b);
	else if (is_equal("rra\n", op))
		reverse_rotate_a(stack_a);
	else if (is_equal("rrb\n", op))
		reverse_rotate_b(stack_b);
	else if (is_equal("rrr\n", op))
		reverse_rotate_rotate(stack_a, stack_b);
	else
		return (0);
	return (1);
}

static void	read_operations(t_stack **stack_a, t_stack **stack_b)
{
	char	*op;

	op = get_next_line(0);
	while (op)
	{
		if (check_operation(stack_a, stack_b, op) == 0)
		{
			free_stack(*stack_a);
			free_stack(*stack_b);
			free(op);
			ft_error();
		}
		free(op);
		op = get_next_line(0);
	}
	if (compute_disorder(*stack_a) == 0 && !*stack_b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (0);
	parse_inputs(&stack_a, 1, argc, argv);
	read_operations(&stack_a, &stack_b);
	free_stack(stack_b);
	free_stack(stack_a);
	return (0);
}
