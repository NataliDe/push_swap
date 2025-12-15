#include "push_swap.h"

static void	push_chunks(t_stack **a, t_stack **b, int chunk)
{
	int	i = 0;
	int	sz = stack_size(*a);

	while (i < sz)
	{
		if ((*a)->index <= i)
		{
			op_pb(a, b, 1);
			op_rb(b, 1);
			i++;
		}
		else if ((*a)->index <= i + chunk)
		{
			op_pb(a, b, 1);
			i++;
		}
		else
			op_ra(a, 1);
	}
}

static void	bring_max_to_top(t_stack **b)
{
	int	mx = max_index(*b);
	int	pos = index_pos(*b, mx);
	int	sz = stack_size(*b);

	if (pos <= sz / 2)
		while (pos-- > 0)
			op_rb(b, 1);
	else
		while (pos++ < sz)
			op_rrb(b, 1);
}

void	sort_big(t_stack **a, t_stack **b)
{
	int	sz = stack_size(*a);
	int	chunk;

	if (sz <= 5)
		return (sort_small(a, b));
	if (sz <= 100)
		chunk = 15;
	else
		chunk = 30;
	push_chunks(a, b, chunk);
	while (*b)
	{
		bring_max_to_top(b);
		op_pa(a, b, 1);
	}
}
