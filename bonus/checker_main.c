#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	*line;

	if (argc < 2)
		return (0);
	a = parse_args(argc, argv);
	b = NULL;
	if (!a)
		return (0);
	line = get_next_line(0);
	while (line)
	{
		if (!exec_instr(line, &a, &b))
		{
			free(line);
			free_stack(&a);
			free_stack(&b);
			error_exit();
		}
		free(line);
		line = get_next_line(0);
	}
	if (is_sorted(a) && b == NULL)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
