#include "push_swap.h"

static void	strip_eol(char *s)
{
	size_t	l;

	if (!s)
		return ;
	l = ft_strlen(s);
	while (l > 0 && (s[l - 1] == '\n' || s[l - 1] == '\r'))
	{
		s[l - 1] = '\0';
		l--;
	}
}

int	exec_instr(const char *line, t_stack **a, t_stack **b)
{
	char	*s;

	/* make a modifiable copy */
	s = (char *)malloc(ft_strlen(line) + 1);
	if (!s)
		error_exit();
	size_t i = 0;
	while (line[i])
	{
		s[i] = line[i];
		i++;
	}
	s[i] = '\0';

	strip_eol(s);

	if (!ft_strcmp(s, "sa")) return (free(s), op_sa(a, 0), 1);
	if (!ft_strcmp(s, "sb")) return (free(s), op_sb(b, 0), 1);
	if (!ft_strcmp(s, "ss")) return (free(s), op_ss(a, b, 0), 1);
	if (!ft_strcmp(s, "pa")) return (free(s), op_pa(a, b, 0), 1);
	if (!ft_strcmp(s, "pb")) return (free(s), op_pb(a, b, 0), 1);
	if (!ft_strcmp(s, "ra")) return (free(s), op_ra(a, 0), 1);
	if (!ft_strcmp(s, "rb")) return (free(s), op_rb(b, 0), 1);
	if (!ft_strcmp(s, "rr")) return (free(s), op_rr(a, b, 0), 1);
	if (!ft_strcmp(s, "rra")) return (free(s), op_rra(a, 0), 1);
	if (!ft_strcmp(s, "rrb")) return (free(s), op_rrb(b, 0), 1);
	if (!ft_strcmp(s, "rrr")) return (free(s), op_rrr(a, b, 0), 1);

	free(s);
	return (0);
}
