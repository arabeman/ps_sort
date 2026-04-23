/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 11:55:26 by arabeman          #+#    #+#             */
/*   Updated: 2024/03/18 09:10:44 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"
#include <stdio.h>

char	*ft_realloc_and_join(char *s1, char *s2);
char	*ft_clean(char *s);
char	*ft_read_and_add(int fd, char *all);
char	*ft_strrchr(const char *s, int c);

char	*get_next_line(int fd)
{
	char		*next_line;
	static char	*all = NULL;
	int			i;

	i = 0;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!all)
		all = ft_strdup("");
	all = ft_read_and_add(fd, all);
	if (!all)
		return (NULL);
	while (all[i] && all[i] != 10)
		i++;
	if (all[i] == 10)
		i++;
	next_line = ft_substr(all, 0, i);
	if (!next_line)
	{
		free(all);
		return (free(next_line), NULL);
	}
	all = ft_clean(all);
	return (next_line);
}

char	*ft_clean(char *s)
{
	char	*cleaned;
	int		i;

	i = 0;
	while (s[i] && s[i] != 10)
		i++;
	if (s[i] == '\0' || s[i + 1] == '\0')
		return (free(s), NULL);
	i++;
	cleaned = ft_strdup(s + i);
	free(s);
	return (cleaned);
}

char	*ft_realloc_and_join(char *s1, char *s2)
{
	char	*all;

	all = ft_strjoin(s1, s2);
	free(s1);
	return (all);
}

char	*ft_read_and_add(int fd, char *all)
{
	int		nb_read;
	char	*temp;

	nb_read = BUFFER_SIZE;
	while (nb_read != 0)
	{
		temp = malloc(BUFFER_SIZE + 1);
		if (!temp)
			return (free(all), NULL);
		nb_read = read(fd, temp, BUFFER_SIZE);
		if (nb_read < 0 || (nb_read == 0 && !ft_strlen(all)))
			return (free(temp), free(all), NULL);
		if (nb_read == 0 || (nb_read == 1 && temp[0] == '\0'))
			return (free(temp), all);
		temp[nb_read] = '\0';
		all = ft_realloc_and_join(all, temp);
		if (ft_strrchr(all, 10))
			return (free(temp), all);
		free(temp);
	}
	if (!all)
		return (free(all), NULL);
	return (all);
}
