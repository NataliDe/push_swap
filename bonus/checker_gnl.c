#include "push_swap.h"

static char	*gnl_join(char *s1, char *s2, ssize_t n2)
{
	size_t	l1 = ft_strlen(s1);
	char	*res = (char *)malloc(l1 + (size_t)n2 + 1);
	size_t	i = 0;

	if (!res)
		return (free(s1), NULL);
	while (s1 && s1[i])
	{
		res[i] = s1[i];
		i++;
	}
	free(s1);
	while (n2-- > 0)
		res[i++] = *s2++;
	res[i] = '\0';
	return (res);
}

static int	has_nl(const char *s)
{
	size_t	i = 0;
	while (s && s[i])
	{
		if (s[i] == '\n')
			return ((int)i);
		i++;
	}
	return (-1);
}

static char	*subdup(const char *s, size_t start, size_t len)
{
	char	*r = (char *)malloc(len + 1);
	size_t	i = 0;

	if (!r)
		return (NULL);
	while (i < len)
	{
		r[i] = s[start + i];
		i++;
	}
	r[i] = '\0';
	return (r);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		buf[4096];
	ssize_t		n;
	int			p;

	if (fd < 0)
		return (NULL);
	while ((p = has_nl(stash)) < 0)
	{
		n = read(fd, buf, sizeof(buf));
		if (n <= 0)
			break ;
		stash = gnl_join(stash, buf, n);
		if (!stash)
			return (NULL);
	}
	if (!stash || !stash[0])
		return (free(stash), stash = NULL, NULL);
	p = has_nl(stash);
	if (p >= 0)
	{
		char *line = subdup(stash, 0, (size_t)p + 1);
		char *rest = subdup(stash, (size_t)p + 1, ft_strlen(stash) - (size_t)p - 1);
		free(stash);
		stash = rest;
		return (line);
	}
	n = ft_strlen(stash);
	char *line = subdup(stash, 0, (size_t)n);
	free(stash);
	stash = NULL;
	return (line);
}
