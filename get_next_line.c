/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ounouma <oussama.nouma@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 17:55:00 by ounouma           #+#    #+#             */
/*   Updated: 2026/05/10 17:08:31 by ounouma          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static void	clean_str(char **str)
{
	free(*str);
	*str = NULL;
}

static char	*read_and_merge(char *str, char *buff, int fd, int *i)
{
	*i = read(fd, buff, BUFFER_SIZE);
	if (*i <= 0)
		return (str);
	buff[*i] = '\0';
	return (merge(str, buff, *i));
}

char	*fill_str(char *str, int fd)
{
	char	*buff;
	int		i;

	buff = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
	{
		clean_str(&str);
		return (NULL);
	}
	while (!check_line(str))
	{
		str = read_and_merge(str, buff, fd, &i);
		if (i == 0)
			break ;
		if (i == -1 || !str)
		{
			free(buff);
			if (i == -1)
				clean_str(&str);
			return (NULL);
		}
	}
	free(buff);
	return (str);
}

char	*get_next_line(int fd)
{
	static char	*str;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
	{
		clean_str(&str);
		return (NULL);
	}
	str = fill_str(str, fd);
	line = extract_line(str);
	if (!line)
	{
		free(str);
		str = NULL;
		return (NULL);
	}
	str = update_static(str);
	return (line);
}

// #include "get_next_line.h"

// int	main(void)
// {
// 	int		fd;
// 	char	*line;

// 	fd = open("./test", O_RDONLY);
// 	while ((line = get_next_line(fd)))
// 	{
// 		printf("%s", line);
// 		free(line);
// 	}
// 	close(fd);
// }
