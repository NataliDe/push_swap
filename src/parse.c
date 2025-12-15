#include "push_swap.h"

static int	has_duplicate(t_stack *a, int value)
{
	while (a)
	{
		if (a->value == value)
			return (1);
		a = a->next;
	}
	return (0);
}

static void	parse_tokens(t_stack **a, char **tokens)
{
	int		i = 0;
	int		ok;
	long	val;

	while (tokens[i])
	{
		val = ft_atol_strict(tokens[i], &ok);
		if (!ok || has_duplicate(*a, (int)val))
			error_exit();
		ps_append_value(a, (int)val);
		i++;
	}
}

t_stack	*parse_args(int argc, char **argv)
{
	t_stack	*a = NULL;
	char	**tokens;
	int		i = 1;

	if (argc < 2)
		return (NULL);
	while (i < argc)
	{
		tokens = ft_split_ws(argv[i]);
		if (!tokens || !tokens[0])
		{
			free_split(tokens);
			error_exit();
		}
		parse_tokens(&a, tokens);
		free_split(tokens);
		i++;
	}
	return (a);
}
