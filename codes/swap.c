/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 16:21:02 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/11 18:27:07 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_list **a)
{
	int		n;
	t_list	*temp;
	t_list	*tnex;

	n = ft_lstsize(*a);
	if (n < 2)
		return ;
	temp = *a;
	tnex = (*a)->next->next;
	*a = (*a)->next;
	(*a)->next = temp;
	(*a)->next->next = tnex;
	ft_printf("sa\n");
}

void	sb(t_list **b)
{
	int		n;
	t_list	*temp;
	t_list	*tnex;

	n = ft_lstsize(*b);
	if (n < 2)
		return ;
	temp = *b;
	tnex = (*b)->next->next;
	*b = (*b)->next;
	(*b)->next = temp;
	(*b)->next->next = tnex;
	ft_printf("sb\n");
}

void	ss(t_list **a, t_list **b)
{
	sa(a);
	sb(b);
	ft_printf("ss\n");
}
