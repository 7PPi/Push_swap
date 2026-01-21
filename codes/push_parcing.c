/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_parcing.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 16:20:49 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/21 17:40:09 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdio.h>

int	verdoubles(long *str, int limit)
{
	int	i;
	int	w;

	i = 0;
	w = 1;
	while (i < limit)
	{
		w = i + 1;
		while (w < limit)
		{
			if (str[i] == str[w])
				return (1);
			w++;
		}
		i++;
	}
	return (0);
}

int	count(char **str, int limit)
{
	int	word;
	int	i;
	int	count;

	word = 1;
	count = 0;
	while (word < limit)
	{
		i = 0;
		while (str[word][i])
		{
			while (str[word][i] && ft_ispace(str[word][i]))
				i++;
			if (str[word][i] && (ft_isdigit(str[word][i]) || str[word][i] == '-'
					|| str[word][i] == '+'))
				count++;
			while (str[word][i] && (ft_isdigit(str[word][i])
					|| str[word][i] == '-' || str[word][i] == '+'))
				i++;
		}
		word++;
	}
	return (count);
}

int	insertarray(char **str, long *numbers, int count)
{
	int	word;
	int	i;
	int	crtl;

	crtl = 0;
	word = 1;
	while (str[word] && crtl <= count)
	{
		i = 0;
		while (str[word][i] && crtl <= count)
		{
			while (str[word][i] && ft_ispace(str[word][i]))
				i++;
			numbers[crtl] = ft_atoi(&str[word][i]);
			if (numbers[crtl] > INT_MAX || numbers[crtl] < INT_MIN)
				return (0);
			crtl++;
			while (str[word][i] && (isdigit(str[word][i])
					|| (str[word][i] == '-' || str[word][i] == '+')))
				i++;
		}
		word++;
	}
	return (1);
}

int	ver(char **str, int limit)
{
	int	i;
	int	w;

	w = 1;
	while (w < limit)
	{
		i = 0;
		if (str[w][0] == '\0')
			exit(0);
		while (str[w][i])
		{
			if (((str[w][i] == '-' || str[w][i] == '+') && !ft_isdigit(str[w][i
						+ 1])) || ft_isalpha(str[w][i]))
				return (0);
			else if (ft_isdigit(str[w][i]) && (str[w][i + 1] == '+' || str[w][i
						+ 1] == '-'))
				return (0);
			else if (!ft_isdigit(str[w][i]) && str[w][i] != '-'
					&& str[w][i] != '+' && !ft_ispace(str[w][i]))
				return (0);
			i++;
		}
		w++;
	}
	return (1);
}

int	verification(char **str, int limit)
{
	int		w;
	long	*num;

	w = 0;
	if (!ver(str, limit))
		return (0);
	w = count(str, limit);
	num = malloc(w * sizeof(long));
	if (!num)
		return (0);
	if (!insertarray(str, num, w) || verdoubles(num, w))
		return (free(num), 0);
	return (free(num), 1);
}
