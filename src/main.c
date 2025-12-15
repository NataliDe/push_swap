#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = parse_args(argc, argv);
	b = NULL;
	if (!a)
		return (0);
	if (is_sorted(a))
	{
		free_stack(&a);
		return (0);
	}
	assign_indices(a);
	if (stack_size(a) <= 5)
		sort_small(&a, &b);
	else
		sort_big(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
