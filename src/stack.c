#include "push_swap.h"

void	ps_append_value(t_stack **a, int value)
{
	t_stack	*node;
	t_stack	*cur;

	node = (t_stack *)malloc(sizeof(t_stack));
	if (!node)
		error_exit();
	node->value = value;
	node->index = -1;
	node->next = NULL;
	if (!*a)
	{
		*a = node;
		return ;
	}
	cur = *a;
	while (cur->next)
		cur = cur->next;
	cur->next = node;
}

int	stack_size(t_stack *s)
{
	int	n = 0;
	while (s)
	{
		n++;
		s = s->next;
	}
	return (n);
}

int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

int	max_index(t_stack *s)
{
	int	m = -1;
	while (s)
	{
		if (s->index > m)
			m = s->index;
		s = s->next;
	}
	return (m);
}

int	min_index(t_stack *s)
{
	int	m = 2147483647;
	while (s)
	{
		if (s->index < m)
			m = s->index;
		s = s->next;
	}
	return (m);
}

int	index_pos(t_stack *s, int idx)
{
	int	pos = 0;
	while (s)
	{
		if (s->index == idx)
			return (pos);
		pos++;
		s = s->next;
	}
	return (-1);
}
