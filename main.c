#include <stdio.h>
#include "push_swap.h"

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

t_stack	*lstnew(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

int main(int argc, char **argv)
{
	t_stack		*stack_a;
	t_flags		flags;
	t_counter	ops;

	set_flags_to_zero(&flags);
	set_counter_to_zero(&ops);

	printf("%d\n", flags.medium);
	printf("%d\n", ops.rra);

	if (argc < 2)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	stack_a = NULL;
	int i = 1;
	while (i < argc)
	{
		int	val = ft_atoi(argv[i]);
		ft_lstadd_back(&stack_a, lstnew(val));
		// check malloc failure
		i++;
	}

	/*
	set_indexes_and_chunks(stack_a);

	t_stack	*tmp = stack_a;
	while (stack_a)
	{
		printf("element = %d, index = %d, chunk = %d\n", stack_a->value, stack_a->index, stack_a->chunk);
		stack_a = stack_a->next;
	}
	*/
	//stack_a = tmp;	

	
	/*medium_sort(&stack_a, &count_moves);

	printf("\nmoves = %d\n", count_moves);
	printf("\nStack after sorting\n");
	print_stack(stack_a);
	
	free_stack(stack_a);*/

	return (0);
}
