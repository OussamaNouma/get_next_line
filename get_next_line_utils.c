/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ounouma <oussama.nouma@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 15:26:08 by ounouma           #+#    #+#             */
/*   Updated: 2026/05/10 16:34:08 by ounouma          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	check_line(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
	{
		if (str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

size_t	ft_strlen(const char *s, char end)
{
	size_t	i;

	i = 0;
	while (s[i] != end && s[i])
		i++;
	return (i);
}

char	*update_static(char *str)
{
	size_t	i;
	size_t	start;
	size_t	remain_len;
	char	*remain;

	if (!str || !check_line(str))
	{
		free(str);
		return (NULL);
	}
	i = 0;
	start = ft_strlen(str, '\n');
	start++;
	remain_len = ft_strlen(&str[start], '\0');
	remain = malloc(sizeof(char) * (remain_len + 1));
	if (!remain)
	{
		free(str);
		return (NULL);
	}
	while (i < remain_len)
		remain[i++] = str[start++];
	free(str);
	remain[i] = '\0';
	return (remain);
}

char	*extract_line(char *str)
{
	char	*line;
	size_t	i;
	size_t	len;

	i = 0;
	if (!str || str[0] == '\0')
		return (NULL);
	if (check_line(str) == 1)
		len = ft_strlen(str, '\n') + 1;
	else
		len = ft_strlen(str, '\0');
	line = malloc(sizeof(char) * (len + 1));
	if (!line)
		return (NULL);
	while (i < len)
	{
		line[i] = str[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

char	*merge(char *str, char *buff, int n)
{
	int		len;
	char	*merged;
	int		i;

	if (!str)
		len = 0;
	else
		len = ft_strlen(str, '\0');
	merged = malloc(sizeof(char) * (len + n + 1));
	if (!merged)
	{
		free(str);
		return (NULL);
	}
	i = -1;
	while (++i < len)
		merged[i] = str[i];
	i = -1;
	while (++i < n)
		merged[len + i] = buff[i];
	merged[len + i] = '\0';
	free(str);
	return (merged);
}
