/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 21:27:56 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/07 11:54:29 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(int content, int index)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->value = content;
	node->index = index;
	node->next = NULL;
	return (node);
}
/*
#include <stdio.h<>

int	main(void)
{
	int		v;
	t_list	*new;

	v = 42;
	new = ft_lstnew(&v);
	printf("%d", *(int *)new->content);
}
 */
