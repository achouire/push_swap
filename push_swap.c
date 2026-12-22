/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:17:10 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/20 01:34:21 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%i---> ", stack->value);
		stack = stack->next;
	}
	printf("NULL\n ");
}
int main(int argc, char **argv)
{
	int	start;
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_options options;

	stack_a = NULL;
	stack_b = NULL;
	if (argc == 0)
		return (0);
	start = parsing_options(argc, argv, &options);
	if (!parsing_number(argc, argv, &stack_a, start))
	{
		write(2, "error", 5);
		return (0);
	}
	get_algo(&stack_a, &stack_b, &options);
	// print_stack(stack_a);
	if(calcul_disorder(stack_a) == 0.0)
		printf("OK");
	else
		printf("KO");
	ft_lstclear(&stack_a);
}