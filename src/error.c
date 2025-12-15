#include "push_swap.h"

void	free_split(char **arr)
{
	size_t	i = 0;

	if (!arr)
		return ;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

void	free_stack(t_stack **s)
{
	t_stack	*tmp;

	if (!s)
		return ;
	while (*s)
	{
		tmp = (*s)->next;
		free(*s);
		*s = tmp;
	}
}

void	error_exit(void)
{
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
