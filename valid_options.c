/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 08:23:06 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/05 08:23:07 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	update_options(int res, t_options *options, int checks)
{
	if (checks == -1)
		return (0);
	if (res == BENCH)
		options->bench = 1;
	else if (res == SIMPLE)
		options->strategy = SIMPLE;
	else if (res == MEDIUM)
		options->strategy = MEDIUM;
	else if (res == COMPLEX)
		options->strategy = COMPLEX;
	else if (res == ADAPTIVE)
		options->strategy = ADAPTIVE;
	return (1);
}
int if_strategy_found(int *strategy_found)
{
	if (*strategy_found == 1)
		return (-1);
	*strategy_found = 1;
	return (1);
}

int valid_options(char *str, t_options *options, int *strategy_found, int *bench_found)
{
	if (!strcmp(str, "--bench"))
	{	
		if (*bench_found == 1)
			return (0);
		else
			*bench_found = 1;
		return (update_options(BENCH, options, *bench_found));
	}
    if (!strcmp(str, "--simple"))
		return (update_options(SIMPLE, options, if_strategy_found(strategy_found)));
    else if (!strcmp(str, "--medium"))
		return (update_options(MEDIUM, options, if_strategy_found(strategy_found)));
	else if (!strcmp(str, "--complex"))
		return (update_options(COMPLEX, options, if_strategy_found(strategy_found)));
    else if (!strcmp(str, "--adaptive"))
		return (update_options(ADAPTIVE, options, if_strategy_found(strategy_found)));
	else
		return (0);
}