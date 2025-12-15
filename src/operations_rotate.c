#include "push_swap.h"

static void	rotate(t_stack **s)
{
	t_stack	*first;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	*s = first->next;
	first->next = NULL;
	last = *s;
	while (last->next)
		last = last->next;
	last->next = first;
}

static void	rev_rotate(t_stack **s)
{
	t_stack	*prev;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return ;
	prev = NULL;
	last = *s;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *s;
	*s = last;
}

void	op_ra(t_stack **a, int print){ rotate(a); if (print) ft_putstr_fd("ra\n", 1); }
void	op_rb(t_stack **b, int print){ rotate(b); if (print) ft_putstr_fd("rb\n", 1); }

void	op_rr(t_stack **a, t_stack **b, int print)
{
	rotate(a);
	rotate(b);
	if (print)
		ft_putstr_fd("rr\n", 1);
}

void	op_rra(t_stack **a, int print){ rev_rotate(a); if (print) ft_putstr_fd("rra\n", 1); }
void	op_rrb(t_stack **b, int print){ rev_rotate(b); if (print) ft_putstr_fd("rrb\n", 1); }

void	op_rrr(t_stack **a, t_stack **b, int print)
{
	rev_rotate(a);
	rev_rotate(b);
	if (print)
		ft_putstr_fd("rrr\n", 1);
}
