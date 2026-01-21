/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   organize.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 15:20:05 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/17 14:39:18 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max(t_list *b, int max)
{
	int	pos;

	pos = 0;
	while (b != NULL)
	{
		if (b->index == max)
			break ;
		pos++;
		b = b->next;
	}
	return (pos);
}

void	loadb(t_list **a, t_list **b, int chunk)
{
	int	pushed;
	int	chunk_max;

	chunk_max = chunk - 1;
	pushed = 0;
	while ((*a) != NULL)
	{
		if ((*a)->index <= chunk_max)
		{
			pb(a, b);
			if ((*b)->index <= chunk_max - (chunk / 2))
				rb(b);
			pushed++;
		}
		else
			ra(a);
		if (pushed == chunk)
		{
			chunk_max += chunk;
			pushed = 0;
		}
	}
}

void	loada(t_list **a, t_list **b, int size)
{
	int	chunk_max;
	int	pos;

	chunk_max = size - 1;
	while (*b != NULL)
	{
		pos = find_max(*b, chunk_max);
		if ((*b)->index == chunk_max)
		{
			pa(a, b);
			chunk_max--;
		}
		else if (pos < ft_lstsize(*b))
		{
			if (pos <= ft_lstsize(*b) / 2)
				rb(b);
			else
				rrb(b);
		}
		else
			rb(b);
	}
}

void	organize(t_list **a, t_list **b, int chunk, int size)
{
	loadb(a, b, chunk);
	loada(a, b, size);
}
