/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ounouma <oussama.nouma@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 18:00:35 by ounouma           #+#    #+#             */
/*   Updated: 2026/05/10 16:49:31 by ounouma          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif
# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

int		check_line(char *str);
size_t	ft_strlen(const char *s, char end);
char	*update_static(char *str);
char	*extract_line(char *str);
char	*merge(char *str, char *buff, int n);
char	*fill_str(char *str, int fd);
char	*get_next_line(int fd);
#endif
