#include "push_swap.h"

static int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

long	ft_atol_strict(const char *s, int *ok)
{
	long	sign = 1;
	long	res = 0;
	size_t	i = 0;

	*ok = 0;
	if (!s || !s[0])
		return (0);
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!is_digit(s[i]))
			return (0);
		res = res * 10 + (s[i] - '0');
		if (sign == 1 && res > 2147483647L)
			return (0);
		if (sign == -1 && -res < -2147483648L)
			return (0);
		i++;
	}
	*ok = 1;
	return (res * sign);
}
