/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 17:19:29 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/21 15:21:31 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sorted(t_list *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

int	orderfive(t_list **a, t_list **b, int size)
{
	int	i;

	i = 0;
	if (size == 5)
	{
		while (i <= 1)
		{
			if ((*a)->index == i)
			{
				pb(a, b);
				i++;
			}
			else
				ra(a);
		}
		i = ft_lstsize(*a);
		if (especial(a, b, i))
		{
			pa(a, b);
			pa(a, b);
			return (1);
		}
	}
	return (0);
}

int	especial(t_list **a, t_list **b, int size)
{
	int	one;
	int	two;
	int	three;

	if (size == 2)
		return (sa(a), 1);
	else if (size == 3)
	{
		one = (*a)->value;
		two = (*a)->next->value;
		three = (*a)->next->next->value;
		if (one < three && two < one)
			return (sa(a), 1);
		else if (one < two && two > three && one < three)
			return (sa(a), ra(a), 1);
		else if (one > three && two < three)
			return (ra(a), 1);
		else if (one < two && three < one)
			return (rra(a), 1);
		else
			return (sa(a), rra(a), 1);
	}
	return (orderfive(a, b, size));
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	int		size;
	int		chunk;

	if (argc == 1)
		return (0);
	if (!verification(argv, argc))
	{
		ft_printf("Error\n");
		return (0);
	}
	a = NULL;
	b = NULL;
	a = start(argc, argv);
	size = ft_lstsize(a);
	add_index(&a);
	if (size == 1 || sorted(a) || especial(&a, &b, size))
		return (ft_lstclear(&a), 0);
	if (size <= 100)
		chunk = 15;
	else
		chunk = 30;
	organize(&a, &b, chunk, size);
	ft_lstclear(&a);
}
