/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbendjab <hbendjab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/17 11:55:04 by hbendjab          #+#    #+#             */
/*   Updated: 2023/12/17 11:57:37 by hbendjab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strchr(char *str, char c)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	if (c == '\0')
		return ((char *)&str[ft_strlen(str)]);
	while (str[i] != '\0')
	{
		if (str[i] == (char)c)
			return ((char *)&str[i]);
		i++;
	}
	return (0);
}

char	*ft_sp(char *line, char *buffer)
{
	char		*str;
	size_t		s;
	size_t		p;

	if (!line)
	{
		line = (char *)malloc(sizeof(char) * 1);
		line[0] = '\0';
	}
	if (!line || !buffer)
		return (NULL);
	str = malloc(sizeof(char) * ((ft_strlen(line) + (ft_strlen(buffer))) + 1));
	if (!str)
		return (NULL);
	s = -1;
	p = 0;
	if (line)
		while (line[++s] != '\0')
			str[s] = line[s];
	while (buffer[p] != '\0')
		str[s++] = buffer[p++];
	str[ft_strlen(line) + ft_strlen(buffer)] = '\0';
	free(line);
	return (str);
}
