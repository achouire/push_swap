#include "parsing.h"

int valid_bench(char *str, t_options *options)
{
    if (!strcmp(str, "--bench"))
	{
		options->bench = 1;
        return (1);
	}
    return (0);
}

int valid_strategy(char *str, t_options *options)
{
    if (!strcmp(str, "--simple"))
	{
		options->strategy = SIMPLE;
        return (1);
	}
    else if (!strcmp(str, "--medium"))
	{
		options->strategy = MEDIUM;
        return (1);
	}
	else if (!strcmp(str, "--complex"))
	{
		options->strategy = COMPLEX;
        return (1);
	}
    else if (!strcmp(str, "--adaptive"))
	{
		options->strategy = ADAPTIVE;
        return (1);
	}
	else
		return (0);
}
int parse_options(int argc, char **argv, t_options *options)
{
    options->bench = 0;
    options->strategy = ADAPTIVE;
	if (argc > 2)
	{
		if (valid_strategy(argv[2], options) && valid_bench(argv[1], options))
			return (1);
	}
	
	return (0);
}