#include "push_swap.h"

static void	sort_3(t_stack **a)
{
	int	x = (*a)->index;
	int	y = (*a)->next->index;
	int	z = (*a)->next->next->index;

	if (x < y && y < z)
		return ;
	if (x > y && y < z && x < z)
		op_sa(a, 1);
	else if (x > y && y > z)
	{
		op_sa(a, 1);
		op_rra(a, 1);
	}
	else if (x > y && y < z && x > z)
		op_ra(a, 1);
	else if (x < y && y > z && x < z)
	{
		op_sa(a, 1);
		op_ra(a, 1);
	}
	else if (x < y && y > z && x > z)
		op_rra(a, 1);
}

static void	bring_min_to_top(t_stack **a)
{
	int	min = min_index(*a);
	int	pos = index_pos(*a, min);
	int	sz = stack_size(*a);

	if (pos <= sz / 2)
		while (pos-- > 0)
			op_ra(a, 1);
	else
		while (pos++ < sz)
			op_rra(a, 1);
}

void	sort_small(t_stack **a, t_stack **b)
{
	int	sz = stack_size(*a);

	if (sz <= 1 || is_sorted(*a))
		return ;
	if (sz == 2)
	{
		if ((*a)->index > (*a)->next->index)
			op_sa(a, 1);
		return ;
	}
	if (sz == 3)
		return (sort_3(a));
	while (stack_size(*a) > 3)
	{
		bring_min_to_top(a);
		op_pb(a, b, 1);
	}
	sort_3(a);
	while (*b)
		op_pa(a, b, 1);
}
