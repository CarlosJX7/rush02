/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   recursive_aux.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carlinaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 23:10:32 by carlinaq          #+#    #+#             */
/*   Updated: 2026/04/26 23:10:34 by carlinaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

char	*groupname(int size, char **lines)
{
	char	*temp;
	char	*res;

	temp = malloc(sizeof(char) * (size + 2));
	if (!temp)
		return (0);
	temp[size + 1] = '\0';
	temp[0] = '1';
	while (size > 0)
	{
		temp[size] = '0';
		size--;
	}
	res = inputisfromdict(temp, lines);
	free(temp);
	return (res);
}

int	is_group_empty(char *str)
{
	int	i;

	i = 0;
	while (str[i] && i < 3)
	{
		if (str[i] != '0')
			return (0);
		i++;
	}
	return (1);
}

void	ft_print_group(char *strdup, int isfirstcall, int group, char **lines)
{
	char	*grpname;

	if (is_group_empty(strdup))
		return ;
	if (!isfirstcall)
		ft_putchar(' ');
	if (ft_atoi(strdup) == 1 && group > 0)
		ft_putstr("one");
	else
		ft_print(strdup, 1, lines);
	if (group > 0)
	{
		ft_putchar(' ');
		grpname = groupname(group * 3, lines);
		ft_putstr(grpname);
		free(grpname);
	}
}

void	ft_convert_right(char *str, int group, char **lines)
{
	char	*strdupright;

	if (group <= 0)
		return ;
	strdupright = ft_strdupright(str, group * 3);
	if (!is_group_empty(strdupright) || ft_atoi(strdupright) == 1)
		ft_convert(strdupright, 0, lines);
	free(strdupright);
}

int	ft_print(char *str, int isfirstcall, char **lines)
{
	int	len;

	if (ft_print_direct(str, isfirstcall, lines))
		return (1);
	len = ft_strlen(str);
	if (len == 2)
		return (ft_print_two_digits(str, isfirstcall, lines));
	if (len == 3)
		return (ft_print_three_digits(str, isfirstcall, lines));
	ft_printsearch(str, isfirstcall, lines);
	return (1);
}
