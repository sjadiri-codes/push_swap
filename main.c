/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:20:40 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/17 10:11:31 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	strategy(t_stack **st_a, t_counter *ops, t_flags *flags, double d)
{
	if (flags->strategy == simple || get_stack_size(*st_a) <= 5)
		simple_sort(st_a, ops);
	else if (flags->strategy == medium)
		medium_sort(st_a, ops);
	else if (flags->strategy == complex)
		complex_sort(st_a, ops);
	else if (flags->strategy == adaptive)
		adaptive_sort(st_a, ops, d);
}

static void	benchmark(t_flags *flags, t_counter *ops, double disorder)
{
	mini_printf(2, "[bench] disorder:  %f%%\n", disorder * 100);
	if (flags->strategy == simple)
		mini_printf(2, "[bench] strategy:  Simple / O(n²)\n");
	else if (flags->strategy == medium)
		mini_printf(2, "[bench] strategy:  Medium / O(n√n)\n");
	else if (flags->strategy == complex)
		mini_printf(2, "[bench] strategy:  Complex / O(n log n)\n");
	else if (flags->strategy == adaptive && disorder < 0.2)
		mini_printf(2, "[bench] strategy:  Adaptive / O(n²)\n");
	else if (flags->strategy == adaptive && disorder < 0.5)
		mini_printf(2, "[bench] strategy:  Adaptive / O(n√n)\n");
	else
		mini_printf(2, "[bench] strategy:  Adaptive / O(n log n)\n");
	mini_printf(2, "[bench] total_ops:  %d\n", get_total_ops(ops));
	mini_printf(2, "[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		ops->sa, ops->sb, ops->ss, ops->pa, ops->pb);
	mini_printf(2, "[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  rrb:  %d  ",
		ops->ra, ops->rb, ops->rr, ops->rra, ops->rrb);
	mini_printf(2, "rrr:  %d\n", ops->rrr);
}

static int	check_flags(t_flags *flags, char **argv)
{
	int	i;

	i = 1;
	while (i <= 2 && argv[i])
	{
		if (is_equal(argv[i], "--simple"))
			flags->strategy = simple;
		else if (is_equal(argv[i], "--medium"))
			flags->strategy = medium;
		else if (is_equal(argv[i], "--complex"))
			flags->strategy = complex;
		else if (is_equal(argv[i], "--adaptive"))
			flags->strategy = adaptive;
		else if (is_equal(argv[i], "--bench"))
			flags->bench = 1;
		else
			return (i);
		i++;
	}
	return (i);
}

int	main(int argc, char **argv)
{
	t_stack		*stack_a;
	t_flags		flags;
	t_counter	ops;
	double		disorder;
	int			start;

	stack_a = NULL;
	if (argc < 2)
		return (0);
	set_counters(&ops);
	set_flags(&flags);
	start = check_flags(&flags, argv);
	if (!argv[start])
		return (0);
	parse_inputs(&stack_a, start, argc, argv);
	disorder = compute_disorder(stack_a);
	strategy(&stack_a, &ops, &flags, disorder);
	if (flags.bench)
		benchmark(&flags, &ops, disorder);
	free_stack(stack_a);
	return (0);
}
