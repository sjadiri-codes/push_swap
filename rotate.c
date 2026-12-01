#include "header.h"

// ROTATE PART //
void rotate(t_stack **stack) // rotate a or b, it work with both stacks.
{
    t_stack *last_node;
    t_stack *top;

    if (!stack || !*stack)
        return ;
    top = (*stack)->next;
    last_node = *stack;
    while (last_node->next != NULL)
        last_node = last_node->next;
    last_node->next = *stack;
    (*stack)->next = NULL;
    *stack = top;
}

void rotate_a_b(t_stack **stack_a, t_stack **stack_b)
{
    rotate(stack_a);
    rotate(stack_b);
}

void reverse_rotate(t_stack **stack) // reverese rotate a or b, it work with both stacks.
{
    t_stack *last_node;
    t_stack *before_last;

    last_node = *stack;
    if (last_node->next == NULL)
        return ;
    while (last_node->next != NULL)
    {
        if (last_node->next->next == NULL)
            before_last = last_node;
        last_node = last_node->next;
    }
    before_last->next = NULL;
    last_node->next = *stack;
    *stack = last_node;
}

void reverse_rotate_a_b(t_stack **stack_a, t_stack **stack_b)
{
    reverse_rotate(stack_a);
    reverse_rotate(stack_b);
}
