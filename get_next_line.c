/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabuzano <yabuzano@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:38:14 by yabuzano          #+#    #+#             */
/*   Updated: 2026/12/08 18:59:25 by yabuzano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*cmem(char *buf, char *s)
{
	free(buf);
	free(s);
	return (NULL);
}

static char	*r2s(int fd, char *s)
{
	char	*buf;
	ssize_t	bytes;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (cmem(NULL, s));
	bytes = 1;
	while (!gstrchr(s, '\n') && bytes > 0)
	{
		bytes = read(fd, buf, BUFFER_SIZE);
		if (bytes < 0)
			return (cmem(buf, s));
		buf[bytes] = '\0';
		s = gstrjoin(s, buf);
		if (!s)
			return (cmem(buf, NULL));
	}
	free(buf);
	return (s);
}

static char	*extract(char *s)
{
	char	*line;
	size_t	i;
	size_t	j;

	if (!s || !s[0])
		return (NULL);
	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		i++;
	line = malloc(i + 1);
	if (!line)
		return (NULL);
	j = 0;
	while (j < i)
	{
		line[j] = s[j];
		j++;
	}
	line[j] = '\0';
	return (line);
}

static char	*trim(char *s)
{
	char	*ns;
	size_t	i;

	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (!s[i])
	{
		free(s);
		return (NULL);
	}
	i++;
	if (!s[i])
	{
		free(s);
		return (NULL);
	}
	ns = gstrjoin(NULL, s + i);
	free(s);
	return (ns);
}

char	*get_next_line(int fd)
{
	static char	*s;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	s = r2s(fd, s);
	if (!s)
		return (NULL);
	line = extract(s);
	if (!line)
	{
		free(s);
		s = NULL;
		return (NULL);
	}
	s = trim(s);
	return (line);
}
