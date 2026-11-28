#include "header.h"

double	count_disorder(t_stack	*stack)
{
	int mis;
	int total;
	t_stack *after;
	
	mis = 0;
	total = 0;
	while (stack->next != NULL)
	{
		after = stack->next;
		while (after->next != NULL)
		{
			if (stack->value > after->value)
				mis++;
			after = after->next;
			total++;
		}
		if (stack->value > after->value)
			mis++;
		total++;			
		stack = stack->next;			
	}
	return ((double)mis / total);
}

t_stack *ft_lstnew(int *content)
{
    t_stack *node;

    node = malloc(sizeof(t_stack));
    if(!node)
        return (NULL);
    node->value = *content;
    node->next = NULL;
    return (node);
}

int	ft_atoi(const char *nptr)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = (res * 10) + (nptr[i] - '0');
		i++;
	}
	return (res * sign);
}
