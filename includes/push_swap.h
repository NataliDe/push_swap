#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

/* libft-lite */
char	**ft_split_ws(const char *s);
long	ft_atol_strict(const char *s, int *ok);
int		ft_strcmp(const char *s1, const char *s2);
size_t	ft_strlen(const char *s);
void	ft_putstr_fd(const char *s, int fd);
void	*ft_calloc(size_t count, size_t size);

/* error / free */
void	free_split(char **arr);
void	free_stack(t_stack **s);
void	error_exit(void);

/* parsing */
t_stack	*parse_args(int argc, char **argv);
void	ps_append_value(t_stack **a, int value);

/* stack helpers */
int		stack_size(t_stack *s);
int		is_sorted(t_stack *a);
int		max_index(t_stack *s);
int		min_index(t_stack *s);
int		index_pos(t_stack *s, int idx);

/* indexing */
void	assign_indices(t_stack *a);

/* operations (print=1 in push_swap, 0 in checker) */
void	op_sa(t_stack **a, int print);
void	op_sb(t_stack **b, int print);
void	op_ss(t_stack **a, t_stack **b, int print);
void	op_pa(t_stack **a, t_stack **b, int print);
void	op_pb(t_stack **a, t_stack **b, int print);
void	op_ra(t_stack **a, int print);
void	op_rb(t_stack **b, int print);
void	op_rr(t_stack **a, t_stack **b, int print);
void	op_rra(t_stack **a, int print);
void	op_rrb(t_stack **b, int print);
void	op_rrr(t_stack **a, t_stack **b, int print);

/* sorting */
void	sort_small(t_stack **a, t_stack **b);
void	sort_big(t_stack **a, t_stack **b);

/* bonus: gnl + exec */
char	*get_next_line(int fd);
int		exec_instr(const char *s, t_stack **a, t_stack **b);

#endif
