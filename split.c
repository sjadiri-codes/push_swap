/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:03:45 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/16 20:03:46 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_get_len(char const *s)
{
	size_t	count;

	count = 0;
	while (*s)
	{
		while (*s && (*s == ' ' || (*s >= 9 && *s <= 13)))
			s++;
		if (*s != '\0')
			count++;
		while (*s && *s != ' ' && (*s < 9 || *s > 13))
			s++;
	}
	return (count);
}

static void	ft_free_arr(char **arr, size_t i)
{
	while (i > 0)
	{
		i--;
		free(arr[i]);
	}
	free(arr);
}

static void	copy_word(char *dest, const char *s, size_t len)
{
	while (len > 0)
	{
		*dest++ = *s++;
		len--;
	}
	*dest = '\0';
}

static char	**ft_fill_arr(const char *s, char **arr, size_t arr_len)
{
	size_t	i;
	size_t	len;

	i = 0;
	while (i < arr_len)
	{
		while (*s && (*s == ' ' || (*s >= 9 && *s <= 13)))
			s++;
		len = 0;
		while (s[len] && s[len] != ' ' && (s[len] < 9 || s[len] > 13))
			len++;
		arr[i] = malloc(len + 1);
		if (arr[i] == NULL)
		{
			ft_free_arr(arr, i);
			return (NULL);
		}
		copy_word(arr[i], s, len);
		s = s + len;
		i++;
	}
	arr[i] = NULL;
	return (arr);
}

char	**ft_split(char const *s)
{
	size_t	arr_len;
	char	**arr;

	if (s == NULL)
		return (NULL);
	arr_len = ft_get_len(s);
	arr = malloc(sizeof(char *) * (arr_len + 1));
	if (arr == NULL)
		return (NULL);
	arr = ft_fill_arr(s, arr, arr_len);
	return (arr);
}
