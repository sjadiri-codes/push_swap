#ifndef HEADER_H
# define HEADER_H

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

typedef struct	s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

int	ft_atoi(const char *nptr);
double	count_disorder(t_stack	*stack);
t_stack *ft_lstnew(int *content);

void swap_a(t_stack **stack_a);
void swap_b(t_stack **stack_b);
void swap_a_b(t_stack **stack_a, t_stack **stack_b);

void push_a(t_stack **stack_a, t_stack **stack_b);
void push_b(t_stack **stack_a, t_stack **stack_b);

void rotate(t_stack **stack);
void rotate_a_b(t_stack **stack_a, t_stack **stack_b);
void reverse_rotate(t_stack **stack);
void reverse_rotate_a_b(t_stack **stack_a, t_stack **stack_b);

void    insertion_sort(t_stack **stack_a, t_stack **stack_b);

#endif