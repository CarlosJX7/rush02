/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   recursive2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carlinaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 23:10:32 by carlinaq          #+#    #+#             */
/*   Updated: 2026/04/26 23:10:34 by carlinaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	ft_print_direct(char *str, int isfirstcall, char **lines)
{
	char	*temp;

	temp = inputisfromdict(str, lines);
	if (!temp || *str == '0')
	{
		free(temp);
		return (0);
	}
	if (!isfirstcall)
		ft_putchar(' ');
	if (ft_strlen(str) == 3 && str[0] == '1'
		&& str[1] == '0' && str[2] == '0')
	{
		ft_putstr("one ");
		ft_putstr(temp);
	}
	else
		ft_putstr(temp);
	free(temp);
	return (1);
}

void	ft_print_words(char *tens_word, char *ones_word,
		char *str, int isfirstcall)
{
	int	printed;

	printed = 0;
	if (tens_word)
	{
		if (!isfirstcall)
			ft_putchar(' ');
		ft_putstr(tens_word);
		printed = 1;
	}
	if (ones_word && str[1] != '0')
	{
		if (printed || !isfirstcall)
			ft_putchar(' ');
		ft_putstr(ones_word);
	}
}

int	ft_print_two_digits(char *str, int isfirstcall, char **lines)
{
	char	tens[3];
	char	ones[2];
	char	*tens_word;
	char	*ones_word;

	tens[0] = str[0];
	tens[1] = '0';
	tens[2] = '\0';
	ones[0] = str[1];
	ones[1] = '\0';
	tens_word = inputisfromdict(tens, lines);
	ones_word = inputisfromdict(ones, lines);
	ft_print_words(tens_word, ones_word, str, isfirstcall);
	free(tens_word);
	free(ones_word);
	return (1);
}

int	ft_print_hundred_part(char *str, int isfirstcall, char **lines)
{
	char	hundreds[2];
	char	*hundreds_word;
	char	*hundred_word;

	hundreds[0] = str[0];
	hundreds[1] = '\0';
	hundreds_word = inputisfromdict(hundreds, lines);
	hundred_word = inputisfromdict("100", lines);
	if (str[0] != '0' && hundreds_word && hundred_word)
	{
		if (!isfirstcall)
			ft_putchar(' ');
		ft_putstr(hundreds_word);
		ft_putchar(' ');
		ft_putstr(hundred_word);
		free(hundreds_word);
		free(hundred_word);
		return (1);
	}
	free(hundreds_word);
	free(hundred_word);
	return (0);
}

int	ft_print_three_digits(char *str, int isfirstcall, char **lines)
{
	char	last_two[3];
	int		printed;

	printed = ft_print_hundred_part(str, isfirstcall, lines);
	if (str[1] != '0' || str[2] != '0')
	{
		last_two[0] = str[1];
		last_two[1] = str[2];
		last_two[2] = '\0';
		if (printed || !isfirstcall)
			ft_putchar(' ');
		ft_print(last_two, 1, lines);
	}
	return (1);
}
