/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 16:12:18 by etchipoq          #+#    #+#             */
/*   Updated: 2025/11/05 11:05:51 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*cpy;

	if (!lst)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	cpy = *lst;
	while (cpy->next)
		cpy = cpy->next;
	cpy->next = new;
}
/*
#include <stdio.h>


void	pri(t_list *node)
{
	while (node)
	{
		printf("%s", (char *)node->content);
		node = node->next;
	}
}
int	main(void)
{
	char	*o;
	char	*t;
	t_list	*one;
	t_list	*two;
	t_list	*end;

	o = "Oi";
	t = " todos";
	one = ft_lstnew(o);
	two = ft_lstnew(t);
	end = NULL;
	ft_lstadd_back(&one, two);
	ft_lstadd_back(&one, end);
	pri(one);
	free(one);
	free(two);
}
*/
