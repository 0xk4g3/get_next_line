/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbendjab <hbendjab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/17 11:58:12 by hbendjab          #+#    #+#             */
/*   Updated: 2023/12/17 18:57:18 by hbendjab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_get_ln(char *ln, int fd)
{
	char	*buffer;
	ssize_t	read_b;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	read_b = 1;
	while (!ft_strchr(ln, '\n') && read_b > 0)
	{
		read_b = read(fd, buffer, BUFFER_SIZE);
		if (read_b == -1)
			return (free(buffer), free(ln), NULL);
		buffer[read_b] = '\0';
		ln = ft_sp(ln, buffer);
	}
	free(buffer);
	return (ln);
}

char	*ft_f_ln(char *line)
{
	char	*str;
	int		l;

	l = 0;
	if (!line[l])
		return (NULL);
	while (line[l] && line[l] != '\n')
		l++;
	str = (char *)malloc(sizeof(char) * (l + 2));
	if (!str)
		return (NULL);
	l = 0;
	while (line[l] && line[l] != '\n')
	{
		str[l] = line[l];
		l++;
	}
	if (line[l] == '\n')
	{
		str[l] = line[l];
		l++;
	}
	str[l] = '\0';
	return (str);
}

char	*ft_s(char *rm)
{
	int			i;
	int			j;
	char		*str;

	i = 0;
	while (rm[i] && rm[i] != '\n')
		i++;
	if (!rm[i])
	{
		free(rm);
		return (NULL);
	}
	str = (char *)malloc(sizeof(char) * (ft_strlen(rm) - i + 1));
	if (!str)
		return (NULL);
	i++;
	j = 0;
	while (rm[i])
		str[j++] = rm[i++];
	str[j] = '\0';
	free(rm);
	return (str);
}

char	*get_next_line(int fd)
{
	static char	*ln;
	char		*f_nl;

	if (fd < 0 || BUFFER_SIZE < 0 || BUFFER_SIZE > 2147483647)
		return (NULL);
	ln = ft_get_ln(ln, fd);
	if (!ln)
		return (NULL);
	f_nl = ft_f_ln(ln);
	ln = ft_s(ln);
	return (f_nl);
}
