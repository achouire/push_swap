/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 05:17:41 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/23 00:16:09 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_options	options;
	size_t		start;
	t_stack		*stack_a;
	t_stack		*stack_b;
	t_sum_op	sum_op;

	iniz(&sum_op);
	stack_a = NULL;
	stack_b = NULL;
	start = 0;
	if (argc == 1)
		return (0);
	start = parsing_options(argc, argv, &options);
	if (!parsing_number(argc, argv, &stack_a, start))
	{
		write(2, "error", 5);
		return (0);
	}
	run_strategy(&stack_a, &stack_b, &options, &sum_op);
	ft_lstclear(&stack_a);
	return (0);
}
