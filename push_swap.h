/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sojadiri <sojadiri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:35:51 by sojadiri          #+#    #+#             */
/*   Updated: 2026/12/17 11:11:33 by sojadiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				chunk;
	struct s_stack	*next;
}	t_stack;

typedef struct s_counter
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_counter;

enum e_strategy
{
	simple = 0,
	medium = 1,
	complex = 2,
	adaptive = 3,
};

typedef struct s_flags
{
	enum e_strategy	strategy;
	int				bench;
}	t_flags;

void	parse_inputs(t_stack **stack_a, int start, int argc, char **argv);
int		mini_printf(int fd, const char *fmt, ...);
void	simple_sort(t_stack **stack_a, t_counter *ops);

void	medium_sort(t_stack **stack_a, t_counter *counter);
void	complex_sort(t_stack **stack_a, t_counter *ops);
void	set_indexes_and_chunks(t_stack *stack_a, int *chunk);
void	adaptive_sort(t_stack **stack_a, t_counter *ops, double disorder);

void	swap(t_stack **top);
void	swap_swap(t_stack **stack_a, t_stack **stack_b);
void	swap_a(t_stack **stack_a);
void	swap_b(t_stack **stack_b);

void	push(t_stack **stack, t_stack *node);
void	push_b(t_stack **stack_a, t_stack **stack_b);
void	push_a(t_stack **stack_a, t_stack **stack_b);

void	rotate(t_stack **stack);
void	rotate_a(t_stack **stack_a);
void	rotate_b(t_stack **stack_b);
void	rotate_rotate(t_stack **stack_a, t_stack **stack_b);

void	reverse_rotate(t_stack **stack);
void	reverse_rotate_a(t_stack **stack_a);
void	reverse_rotate_b(t_stack **stack_b);
void	reverse_rotate_rotate(t_stack **stack_a, t_stack **stack_b);

double	compute_disorder(t_stack *stack);

void	ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack	*lstnew(int value);

int		get_stack_size(t_stack *stack);
int		get_position(t_stack *stack_a, int num);
int		get_min_number(t_stack *stack);

void	free_arr_split(char **res);
void	free_stack(t_stack *top);
int		ft_atoi_checker(const char *str, int *res);
char	**ft_split(char const *s);
int		is_equal(char *s1, char *s2);
int		get_total_ops(t_counter *ops);
void	ft_error(void);
void	set_flags(t_flags *flags);
void	set_counters(t_counter *counter);
int		check_duplicate(t_stack *stack_a);
int		get_last_min(t_stack *stack, long last_min);
int		get_max_num(t_stack *stack);
int		ft_sqrt(int nbr);

#endif
