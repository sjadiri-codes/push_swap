/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:37:36 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/16 14:38:25 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int nbr)
{
	int	i;

	i = 1;
	while (i <= nbr / i)
	{
		if (i * i == nbr)
			return (i);
		i++;
	}
	return (i - 1);
}

int	ft_atoi_checker(const char *str, int *res)
{
	int		i;
	int		sign;
	long	n;

	i = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i++] == '-')
			sign = -1;
	}
	if (!str[i])
		return (0);
	n = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		n = n * 10 + (str[i++] - '0');
		if ((sign == 1 && n > INT_MAX) || (sign == -1 && (-n) < INT_MIN))
			return (0);
	}
	if (str[i] && !(str[i] >= '0' && str[i] <= '9'))
		return (0);
	*res = n * sign;
	return (1);
}

int	is_equal(char *s1, char *s2)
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

int	get_total_ops(t_counter *ops)
{
	int	total;

	total = 0;
	total += ops->sa;
	total += ops->sb;
	total += ops->ss;
	total += ops->pa;
	total += ops->pb;
	total += ops->ra;
	total += ops->rb;
	total += ops->rr;
	total += ops->rra;
	total += ops->rrb;
	total += ops->rrr;
	return (total);
}
