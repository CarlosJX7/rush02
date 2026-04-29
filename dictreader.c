/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dictreader.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carlinaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 23:09:33 by carlinaq          #+#    #+#             */
/*   Updated: 2026/04/26 23:09:36 by carlinaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

char	**ft_dictread(char *dict)
{
	int		fd;
	ssize_t	bytes_read;
	char	buf[10001];
	int		i;

	i = 0;
	while (i < 10001)
	{
		buf[i] = 0;
		i++;
	}
	fd = open(dict, O_RDONLY);
	if (fd < 0)
		return (NULL);
	bytes_read = read(fd, buf, 10000);
	if (bytes_read < 0)
	{
		close(fd);
		return (NULL);
	}
	buf[bytes_read] = '\0';
	close(fd);
	return (ft_split(buf, "\n"));
}
