#include "../push_swap.h"

double	compute_disorder(t_stack *stack)
{
	t_stack	*after;
	double	total_pairs;
	double	mistakes;

	if (!stack || !(stack->next))
		return (0);
	mistakes = 0;
	total_pairs = 0;
	while (stack->next)
	{
		after = stack->next;
		while (after)
		{
			if (stack->value > after->value)
				mistakes++;
			total_pairs++;
			after = after->next;
		}
		stack = stack->next;
	}
	return (mistakes / total_pairs);
}

int	is_equal(char *s1, char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	if (!*s1 && !*s2)
		return (1);
	return (0);
}

int	get_total_ops(t_counter *ops)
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
