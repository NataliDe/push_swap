#include "push_swap.h"

static void	swap_top(t_stack **s)
{
	t_stack	*f;
	t_stack	*sec;

	if (!s || !*s || !(*s)->next)
		return ;
	f = *s;
	sec = f->next;
	f->next = sec->next;
	sec->next = f;
	*s = sec;
}

static void	push(t_stack **to, t_stack **from)
{
	t_stack	*n;

	if (!from || !*from)
		return ;
	n = *from;
	*from = (*from)->next;
	n->next = *to;
	*to = n;
}

void	op_sa(t_stack **a, int print){ swap_top(a); if (print) ft_putstr_fd("sa\n", 1); }
void	op_sb(t_stack **b, int print){ swap_top(b); if (print) ft_putstr_fd("sb\n", 1); }

void	op_ss(t_stack **a, t_stack **b, int print)
{
	swap_top(a);
	swap_top(b);
	if (print)
		ft_putstr_fd("ss\n", 1);
}

void	op_pa(t_stack **a, t_stack **b, int print){ push(a, b); if (print) ft_putstr_fd("pa\n", 1); }
void	op_pb(t_stack **a, t_stack **b, int print){ push(b, a); if (print) ft_putstr_fd("pb\n", 1); }
