#include "push_swap.h"

static int	is_ws(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\r' || c == '\v' || c == '\f');
}

static size_t	word_count(const char *s)
{
	size_t	i = 0, c = 0;

	while (s[i])
	{
		while (s[i] && is_ws(s[i]))
			i++;
		if (!s[i])
			break ;
		c++;
		while (s[i] && !is_ws(s[i]))
			i++;
	}
	return (c);
}

static char	*word_dup(const char *s, size_t start, size_t end)
{
	size_t	len = end - start;
	size_t	i = 0;
	char	*w = (char *)malloc(len + 1);

	if (!w)
		return (NULL);
	while (i < len)
	{
		w[i] = s[start + i];
		i++;
	}
	w[i] = '\0';
	return (w);
}

char	**ft_split_ws(const char *s)
{
	size_t	i = 0, j = 0, start;
	size_t	wc;
	char	**arr;

	if (!s)
		return (NULL);
	wc = word_count(s);
	arr = (char **)ft_calloc(wc + 1, sizeof(char *));
	if (!arr)
		return (NULL);
	while (s[i] && j < wc)
	{
		while (s[i] && is_ws(s[i]))
			i++;
		start = i;
		while (s[i] && !is_ws(s[i]))
			i++;
		arr[j] = word_dup(s, start, i);
		if (!arr[j])
		{
			free_split(arr);
			return (NULL);
		}
		j++;
	}
	arr[j] = NULL;
	return (arr);
}
