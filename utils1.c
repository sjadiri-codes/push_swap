#include "push_swap.h"

int	ft_atoi(const char *nptr)
{
	int		i;
	int		sign;
	long	n;

	i = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i++] == '-')
			sign = -1;
	}
	n = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{	
		n = n * 10 + (nptr[i] - '0');
		i++;
	}
	return (n * sign);
}

void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*head;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	head = *lst;
	while (head->next)
		head = head->next;
	head->next = new;
}
