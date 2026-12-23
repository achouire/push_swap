/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:21:21 by irebah            #+#    #+#             */
/*   Updated: 2026/12/22 23:45:13 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	benchmark_p1(t_options *options, float disorder)
{
	if (options->bench == 0)
		return ;
	write(2, "[bench] disorder: ", 18);
	print_disorder(disorder);
	write(2, "[bench] strategy: ", 18);
	if (options->strategy == SIMPLE)
		write(2, "simple / O(n²)", 15);
	else if (options->strategy == MEDIUM)
		write(2, "medium / O(n√n)", 17);
	else if (options->strategy == COMPLEX)
		write(2, "complex / O(n log n)", 21);
	else if (options->strategy == ADAPTIVE)
	{
		if (disorder < 0.2)
			write(2, "Adaptive / O(n²)", 17);
		else if (disorder >= 0.2 && disorder < 0.5)
			write(2, "Adaptive / O(n√n)", 19);
		else if (disorder >= 0.5)
			write(2, "Adaptive / O(n log n)", 21);
	}
}

void	benchmark_p2(t_options *options, t_sum_op *sum_op)
{
	unsigned int		total_ops;

	if (options->bench == 0)
		return ;
	total_ops = sum_op->sum_pa + sum_op->sum_pb + sum_op->sum_ra;
	total_ops += sum_op->sum_rb + sum_op->sum_rra + sum_op->sum_rrb;
	total_ops += sum_op->sum_sa + sum_op->sum_sb + sum_op->sum_ss;
	total_ops += sum_op->sum_rr + sum_op->sum_rrr;
	write(2, "\n", 1);
	write(2, "[bench] total_ops: ", 19);
	print_uint(total_ops);
	write(2, "\n", 1);
	write(2, "[bench] sa:  ", 14);
	print_uint(sum_op->sum_sa);
	write(2, "  ", 2);
	write(2, "sb:  ", 5);
	print_uint(sum_op->sum_sb);
	write(2, "  ", 2);
	write(2, "ss:  ", 5);
	print_uint(sum_op->sum_ss);
	write(2, "  ", 2);
	write(2, "pa:  ", 5);
	print_uint(sum_op->sum_pa);
	write(2, "  ", 2);
	write(2, "pb:  ", 5);
}

void	benchmark_p3(t_options *options, t_sum_op *sum_op)
{
	if (options->bench == 0)
		return ;
	print_uint(sum_op->sum_pb);
	write(2, "\n", 1);
	write(2, "[bench] ra:  ", 14);
	print_uint(sum_op->sum_ra);
	write(2, "  ", 2);
	write(2, "rb:  ", 5);
	print_uint(sum_op->sum_rb);
	write(2, "  ", 2);
	write(2, "rr:  ", 5);
	print_uint(sum_op->sum_rr);
	write(2, "  ", 2);
	write(2, "rra:  ", 6);
	print_uint(sum_op->sum_rra);
	write(2, "  ", 2);
	write(2, "rrb:  ", 6);
	print_uint(sum_op->sum_rrb);
	write(2, "  ", 2);
	write(2, "rrr:  ", 6);
	print_uint(sum_op->sum_rrr);
	write(2, "\n", 1);
}
