#include "push_swap.h"

void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
}

static int	strcmp(char *s1, char *s2)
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

void	check_flags(t_flags *flags, char **argv)
{
	int	i;

	i = 1;
	while (argv[i] && i < 3)
	{
		if (strcmp(argv[i], "--simple"))
			flags->simple = 1;
		else if (strcmp(argv[i], "--medium"))
			flags->medium = 1;
		else if (strcmp(argv[i], "--complex"))
			flags->complex = 1;
		else if (strcmp(argv[i], "--adaptive"))
			flags->adaptive = 1;
		else if (strcmp(argv[i], "--bench"))
			flags->bench = 1;
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_stack		*stack_a;
	t_flags		flags;
	t_counter	ops;

	if (argc < 2)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	set_flags_to_zero(&flags);
	set_counter_to_zero(&ops);
	check_flags(&flags, argv);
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
