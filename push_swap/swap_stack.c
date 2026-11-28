#include "header.h"

// SWAP PART //
static void swap_stack(t_stack **stack)
{
    t_stack *tmp;

	if  (!*stack || !(*stack)->next)
		return ;
	tmp = (*stack)->next;
	(*stack)->next = tmp->next;
	tmp->next = *stack;
	*stack = tmp;
}

void swap_a(t_stack **stack_a)
{
    swap_stack(stack_a);
}

void swap_b(t_stack **stack_b)
{
    swap_stack(stack_b);
}

void swap_a_b(t_stack **stack_a, t_stack **stack_b)
{
    swap_a(stack_a);
    swap_b(stack_b);
}
// ----------------------------------------------------- //