#include "push_swap.h"

static void	strategy_selection(t_stack **stack_a, t_counter *ops, t_flags *flags, double disorder)
{
	if (flags->strategy == simple)
		simple_sort(stack_a, ops);
	else if (flags->strategy == medium)
		medium_sort(stack_a, ops);
	/*else if (flags->strategy == complex)
		complex_sort(stack_a, ops);*/
	else if (flags->strategy == adaptive)
		adaptive_sort(stack_a, ops, disorder);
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
	free_stack(stack_a);
	return (0);
}
