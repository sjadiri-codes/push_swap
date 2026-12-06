#include "push_swap.h"

void	adaptive(t_stack **stack_a, double disorder)
{
	if (disorder < 0.2)
		simple_sort(stack_a);
	else if (disorder < 0.5)
		medium_sort(stack_a);
	else 
		complex_sort(stack_a);
}
