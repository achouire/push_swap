#include "parsing.h"

int	get_valid_options(int res, t_options *options)
{
	if (res == 0)
		options->bench = 1;
	else if (res == SIMPLE)
		options->strategy = SIMPLE;
	else if (res == MEDIUM)
		options->strategy = MEDIUM;
	else if (res == COMPLEX)
		options->strategy = COMPLEX;
	else if (res == ADAPTIVE)
		options->strategy = ADAPTIVE;
	returb (1);
}

int valid_options(char *str, t_options *options)
{
	if (!strcmp(str, "--bench"))
		return (get_valid_options(0, options));
    if (!strcmp(str, "--simple"))
		return (get_valid_options(SIMPLE, options));
    else if (!strcmp(str, "--medium"))
		return (get_valid_options(MEDIUM, options));
	else if (!strcmp(str, "--complex"))
		return (get_valid_options(COMPLEX, options));
    else if (!strcmp(str, "--adaptive"))
		return (get_valid_options(ADAPTIVE, options));
	else
		return (0);
}
int parse_options(int argc, char **argv, t_options *options)
{
    options->bench = 0;
    options->strategy = ADAPTIVE;
	if (argc > 2)
	{
		
	}

	return (0);
}