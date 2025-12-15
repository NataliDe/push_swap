#include "push_swap.h"

static int	count_less(t_stack *a, int v)
{
	int	c = 0;
	while (a)
	{
		if (a->value < v)
			c++;
		a = a->next;
	}
	return (c);
}

void	assign_indices(t_stack *a)
{
	t_stack	*cur = a;

	while (cur)
	{
		cur->index = count_less(a, cur->value);
		cur = cur->next;
	}
}
