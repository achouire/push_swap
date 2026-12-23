/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 08:19:48 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/23 00:17:59 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_stack *stack_a)
{
	float	disorder;
	float	mistake;
	float	total_pairs;
	t_stack	*tmp;

	disorder = 0;
	mistake = 0;
	total_pairs = 0;
	while (stack_a)
	{
		tmp = stack_a -> next;
		while (tmp)
		{
			if (stack_a->content > tmp->content)
				mistake++;
			total_pairs++;
			tmp = tmp->next;
		}
		stack_a = stack_a->next;
	}
	if (total_pairs != 0)
		disorder = mistake / total_pairs;
	return (disorder);
}

void	print_uint(unsigned int nb)
{
	char	c;

	if (nb >= 10)
		print_uint(nb / 10);
	c = (nb % 10) + '0';
	write(2, &c, 1);
}

void	print_disorder(float disorder)
{
	unsigned int	scaled;
	unsigned int	integer;
	unsigned int	decimal;
	char			digits[2];

	scaled = (unsigned int)(disorder * 10000.0f + 0.5f);
	integer = scaled / 100;
	decimal = scaled % 100;
	digits[0] = (decimal / 10) + '0';
	digits[1] = (decimal % 10) + '0';
	print_uint(integer);
	write(2, ".", 1);
	write(2, digits, 2);
	write(2, "%\n", 2);
}

void	run_strategy(t_stack **stack_a, t_stack **stack_b, t_options *chose,
			t_sum_op *sum_op)
{
	float	disorder;

	disorder = compute_disorder(*stack_a);
	if (!disorder)
	{
		benchmark_p1(chose, disorder);
		benchmark_p2(chose, sum_op);
		benchmark_p3(chose, sum_op);
		return ;
	}
	if (chose->strategy == SIMPLE
		|| (chose->strategy == ADAPTIVE && disorder < 0.2))
		simple(stack_a, stack_b, sum_op);
	else if (chose->strategy == MEDIUM
		|| (chose->strategy == ADAPTIVE && (disorder >= 0.2 && disorder < 0.5)))
	{
		if (ft_lstsize(*stack_a) == 3 || ft_lstsize(*stack_a) == 5)
			ft_sort(stack_a, stack_b, sum_op);
		else
			ft_medium(stack_a, stack_b, sum_op);
	}
	else
		radix_sort(stack_a, stack_b, sum_op);
}
