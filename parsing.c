#include "push_swap.h"

static int	ft_str_equal(char *s1, char *s2)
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

static void	check_arr_split(t_stack **stack_a, char **res)
{
	t_stack	*node;
	int		num;
	int		i;

	i = 0;
	while (res[i])
	{
		if (ft_atoi_checker(res[i], &num) == 0)
		{
			free_stack(*stack_a);
			free_arr_split(res);
			ft_error();
		}
		node = lstnew(num);
		if (!node)
		{
			free_stack(*stack_a);
			free_arr_split(res);
			ft_error();
		}
		ft_lstadd_back(stack_a, node);
		i++;
	}
}

int	check_flags(t_flags *flags, char **argv)
{
	int	i;

	i = 1;
	while (i <= 2 && argv[i])
	{
		if (ft_str_equal(argv[i], "--simple"))
			flags->strategy = simple;
		else if (ft_str_equal(argv[i], "--medium"))
			flags->strategy = medium;
		else if (ft_str_equal(argv[i], "--complex"))
			flags->strategy = complex;
		else if (ft_str_equal(argv[i], "--adaptive"))
			flags->strategy = adaptive;
		else if (ft_str_equal(argv[i], "--bench"))
			flags->bench = 1;
		else
			return (i);
		i++;
	}
	return (i);
}

void	parse_inputs(t_stack **stack_a, int start, int argc, char **argv)
{
	char	**res;

	while (start < argc)
	{
		res = ft_split(argv[start]);
		if (!res)
		{
			free_stack(*stack_a);
			ft_error();
		}
		check_arr_split(stack_a, res);
		free_arr_split(res);
		start++;
	}
	if (check_duplicate(*stack_a) == 0)
	{
		free_stack(*stack_a);
		ft_error();
	}
}
