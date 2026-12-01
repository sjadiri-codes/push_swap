#include "header.h"

// PUSH PART //
static void push_a_b(t_stack **stack_1, t_stack **stack_2)
{
    t_stack *top;

    top = *stack_1;
    *stack_1 = top->next;   
    top->next = *stack_2;
    *stack_2 = top;
}

void push_a(t_stack **stack_a, t_stack **stack_b)
{
    if (!stack_b || !*stack_b)
        return ;
    push_a_b(stack_b, stack_a);
}

void push_b(t_stack **stack_a, t_stack **stack_b)
{
    if (!stack_a || !*stack_a)
        return ;
    push_a_b(stack_a, stack_b);
}
// ----------------------------------------------------- //
