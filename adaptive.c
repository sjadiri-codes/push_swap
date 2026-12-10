#include "push_swap.h"

void	adaptive_sort(t_stack **stack_a, t_counter *ops, double disorder)
{
	if (disorder < 0.2)
		simple_sort(stack_a, ops);
	else if (disorder < 0.5)
		medium_sort(stack_a, ops);
	/*else
		complex_sort(stack_a, ops);*/
}
