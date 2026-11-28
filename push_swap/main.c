#include "header.h"

int main(int argc, char **argv)
{
	int i;
	int res;

	t_stack *head;
	t_stack *current;

	current = head;
	i = 1;
	if (argc < 2)
	{
		printf("no argumetnt\n");
		return (0);
	}
	head = NULL;
	while (i < argc)
	{
		res = ft_atoi(argv[i]);
		if (i == 1)
		{
			head = ft_lstnew(&res);
			current = head;
		}
		else
		{
			current->next = ft_lstnew(&res);
			current = current->next;
		}
		i++;
	}

		// ######### CREATE STACK B  ##########||
		int a = 3, b = 2, c = 1;            
	 	t_stack *stack_b;                           
	 	stack_b = ft_lstnew(&a);            
	 	stack_b->next = ft_lstnew(&b);      
	 	stack_b->next->next = ft_lstnew(&c);
		t_stack *current2 = stack_b;
		//#####################################||
	current = head;

	// reverse_rotate(&current);
	push_b(&current, &current2);
	push_b(&current, &current2);
	push_b(&current, &current2);
	// while (current2->next != NULL)
	// {
	// 	printf("%d\n", current2->value);
	// 	current2 = current2->next;
	// }
	// printf("%d\n", current2->value);

	// -------------------------------------//
	printf("\n-------------------------------------\n");
	

	while (current->next != NULL)
	{
		printf("%d\n", current->value);
		current = current->next;
	}
	printf("%d\n", current->value);
	printf("_ _\na b");
	return (0);
}




// ==========================> CREATING A LINKED LIST
