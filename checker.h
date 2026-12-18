/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:14:18 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/18 18:14:19 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

# define BUFFER_SIZE 1

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

char	*get_next_line(int fd);
void	*free_container(char **container);
int		ft_strlen(char *str);
int		is_new_line(char *str);
char	*join(char *str1, char *str2, int size);

void	swap_swap(t_stack **stack_a, t_stack **stack_b);
void	swap_a(t_stack **stack_a);
void	swap_b(t_stack **stack_b);

void	push_b(t_stack **stack_a, t_stack **stack_b);
void	push_a(t_stack **stack_a, t_stack **stack_b);

void	rotate_a(t_stack **stack_a);
void	rotate_b(t_stack **stack_b);
void	rotate_rotate(t_stack **stack_a, t_stack **stack_b);

void	reverse_rotate_a(t_stack **stack_a);
void	reverse_rotate_b(t_stack **stack_b);
void	reverse_rotate_rotate(t_stack **stack_a, t_stack **stack_b);

double	compute_disorder(t_stack *stack);

void	ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack	*lstnew(int value);

char	**ft_split(char const *s);
void	parse_inputs(t_stack **stack_a, int start, int argc, char **argv);
int		ft_atoi_checker(const char *str, int *res);
void	free_arr_split(char **res);
void	free_stack(t_stack *top);
int		ft_atoi_checker(const char *str, int *res);
int		is_equal(char *s1, char *s2);
void	ft_error(void);
int		check_duplicate(t_stack *stack_a);

#endif
