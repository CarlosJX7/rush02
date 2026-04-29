/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   recursive.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carlinaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 23:10:32 by carlinaq          #+#    #+#             */
/*   Updated: 2026/04/26 23:10:34 by carlinaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	ft_nbsize(char *str)
{
	int	i;

	while (*str && *str == '0')
		str++;
	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_convert(char *str, int isfirstcall, char **lines)
{
	char	*strdup;
	int		strdupsize;
	int		group;

	strdupsize = ft_strlen(str) % 3;
	if (!strdupsize)
		strdupsize = 3;
	strdup = ft_strdup(str, strdupsize);
	group = (ft_strlen(str) - 1) / 3;
	ft_print_group(strdup, isfirstcall, group, lines);
	ft_convert_right(str, group, lines);
	free(strdup);
}
