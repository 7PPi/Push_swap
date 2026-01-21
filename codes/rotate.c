/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 16:20:55 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/11 18:27:01 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ra(t_list **a)
{
	t_list	*temp;

	if (!a || !*a || !(*a)->next)
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = NULL;
	ft_lstadd_back(a, temp);
	ft_printf("ra\n");
}

void	rb(t_list **b)
{
	t_list	*temp;

	if (!b || !*b || !(*b)->next)
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = NULL;
	ft_lstadd_back(b, temp);
	ft_printf("rb\n");
}

// REVERSE

void	rra(t_list **a)
{
	t_list	*temp;
	t_list	*prev;

	if (!a || !*a || !(*a)->next)
		return ;
	temp = *a;
	prev = NULL;
	while (temp->next)
	{
		prev = temp;
		temp = temp->next;
	}
	prev->next = NULL;
	ft_lstadd_front(a, temp);
	ft_printf("rra\n");
}

void	rrb(t_list **b)
{
	t_list	*temp;
	t_list	*prev;

	if (!b || !*b || !(*b)->next)
		return ;
	temp = *b;
	prev = NULL;
	while (temp->next)
	{
		prev = temp;
		temp = temp->next;
	}
	prev->next = NULL;
	ft_lstadd_front(b, temp);
	ft_printf("rrb\n");
}
