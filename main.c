#include <stdio.h>
#include "push_swap.h"

t_stack	*init_stack(int value)
{
	t_stack	*stack = malloc(sizeof(t_stack));

	stack->value = value;
	stack->next = NULL;

	return (stack);
}

void	push_value(t_stack **top, int value)
{
	t_stack	*node = malloc(sizeof(t_stack));

	node->next = *top;
	node->value = value;
	*top = node;
}

void	pop(t_stack **top)
{
	t_stack	*tmp;

	if (!top || !*top)
		return ;
	tmp = *top;
	*top = (*top)->next;
	free(tmp);
}

int	peek(t_stack *top)
{
	if (top)
		return (top->value);
	return (0);
}

void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
}

size_t	get_stack_size(t_stack *stack)
{
	size_t	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

void	free_stack(t_stack *top)
{
	t_stack	*tmp;

	if (!top)
		return ;
	while (top)
	{
		tmp = top;
		top = top->next;
		free(tmp);
	}
}

void	swap_two_first_elements(t_stack **top)
{
	t_stack	*tmp;

	if (top && *top && (*top)->next)
	{
		tmp = *top;
		*top = (*top)->next;
		tmp->next = (*top)->next;
		(*top)->next = tmp;
	}
}

t_stack	*lstnew(int value)
{
	t_stack	*node = malloc(sizeof(t_stack));
	
	node->value = value;
	node->next = NULL;
	return (node);
}

int main(int argc, char **argv)
{
	t_stack	*stack_a;
	int		count_moves;

	if (argc < 2)
		return (0);
	stack_a = NULL;
	count_moves = 0;
	int i = 1;
	while (i < argc)
	{
		int	val = ft_atoi(argv[i]);
		ft_lstadd_back(&stack_a, lstnew(val));
		i++;
	}

	set_indexes_and_chunks(stack_a);

	t_stack	*tmp = stack_a;
	while (stack_a)
	{
		printf("element = %d, index = %d, chunk = %d\n", stack_a->value, stack_a->index, stack_a->chunk);
		stack_a = stack_a->next;
	}

	stack_a = tmp;
	printf("\nStack before sorting\n\n");
	print_stack(stack_a);

	simple_sort(&stack_a, &count_moves);

	printf("\nmoves = %d\n", count_moves);
	printf("\nStack after sorting\n");
	print_stack(stack_a);

	return (0);
}
