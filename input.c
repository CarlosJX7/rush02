/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carlinaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 23:09:53 by carlinaq          #+#    #+#             */
/*   Updated: 2026/04/26 23:09:55 by carlinaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	check_inputisnumber(char *input)
{
	int	i;

	if (!*input || ft_strlen(input) > 39)
		return (0);
	i = 0;
	while (input[i] != '\0')
	{
		if (input[i] >= '0' && input[i] <= '9')
		{
			i++;
		}
		else
			return (0);
	}
	return (1);
}

char	*inputisfromdict(char *input, char **lines)
{
	int		i;
	char	*nb;

	i = 0;
	while (lines[i])
	{
		nb = nbfromline(lines[i]);
		if (ft_strcmp(input, nb) == 0)
		{
			free(nb);
			return (resfromline(lines[i]));
		}
		free(nb);
		i++;
	}
	return (0);
}
