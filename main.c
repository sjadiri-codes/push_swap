#include "push_swap.h"

static void	strategy(t_stack **st_a, t_counter *ops, t_flags *flags, double d)
{
	if (flags->strategy == simple)
		simple_sort(st_a, ops);
	else if (flags->strategy == medium)
		medium_sort(st_a, ops);
	/*else if (flags->strategy == complex)
		complex_sort(st_a, ops);*/
	else if (flags->strategy == adaptive)
		adaptive_sort(st_a, ops, d);
}

static int	get_total_ops(t_counter *ops)
{
	int	total;

	total = 0;
	total += ops->sa;
	total += ops->sb;
	total += ops->ss;
	total += ops->pa;
	total += ops->pb;
	total += ops->ra;
	total += ops->rb;
	total += ops->rr;
	total += ops->rra;
	total += ops->rrb;
	total += ops->rrr;
	return (total);
}

static void	benchmark(t_flags *flags, t_counter *ops, double disorder)
{
	mini_printf("[bench] disorder:  %f%%\n", disorder * 100);
	if (flags->strategy == simple)
		mini_printf("[bench] strategy:  Simple / O(n²)\n");
	else if (flags->strategy == medium)
		mini_printf("[bench] strategy:  Medium / O(n√n)\n");
	else if (flags->strategy == complex)
		mini_printf("[bench] strategy:  Complex / O(n log n)\n");
	else if (flags->strategy == adaptive && disorder < 0.2)
		mini_printf("[bench] strategy:  Adaptive / O(n²)\n");
	else if (flags->strategy == adaptive && disorder < 0.5)
		mini_printf("[bench] strategy:  Adaptive O(n√n)\n");
	else
		mini_printf("[bench] strategy:  Adaptive O(n log n)\n");
	mini_printf("[bench] total_ops:  %d\n", get_total_ops(ops));
	mini_printf("[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		ops->sa, ops->sb, ops->ss, ops->pa, ops->pb);
	mini_printf("[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  rrb:  %d  rrr:  %d\n",
		ops->ra, ops->rb, ops->rr, ops->rra, ops->rrb, ops->rrr);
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
		ft_error();
	set_counters(&ops);
	set_flags(&flags);
	start = check_flags(&flags, argv);
	parse_inputs(&stack_a, start, argc, argv);
	disorder = compute_disorder(stack_a);
	strategy_selection(&stack_a, &ops, &flags, disorder);
	if (flags.bench)
		benchmark(&flags, &ops, disorder);
	free_stack(stack_a);
	return (0);
}
