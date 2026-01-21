/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 16:29:54 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/17 13:40:09 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*sepnumbers(char *str, t_list *head)
{
	int		i;
	int		v;
	int		index;
	t_list	*temp;

	i = 0;
	index = -1;
	while (str[i])
	{
		while (str[i] && ft_ispace(str[i]))
			i++;
		v = ft_atoi(&str[i]);
		temp = ft_lstnew(v, index);
		index++;
		if (!temp)
			return (ft_lstclear(&head), NULL);
		if (head == NULL)
			head = temp;
		else
			ft_lstadd_back(&head, temp);
		while (str[i] && (str[i] == '+' || str[i] == '-' || (str[i] >= '0'
					&& str[i] <= '9')))
			i++;
	}
	return (head);
}

t_list	*start(int argc, char **argv)
{
	int		word;
	t_list	*head;

	head = NULL;
	word = 1;
	while (word < argc)
	{
		head = sepnumbers(argv[word], head);
		if (!head)
		{
			ft_lstclear(&head);
			return (NULL);
		}
		word++;
	}
	return (head);
}

void	sortarray(t_list *stack, int *temp)
{
	int	i;
	int	c;
	int	buf;
	int	size;

	i = -1;
	size = ft_lstsize(stack);
	while (++i < size - 1)
	{
		buf = i + 1;
		while (buf < size)
		{
			if (temp[i] > temp[buf])
			{
				c = temp[buf];
				temp[buf] = temp[i];
				temp[i] = c;
			}
			buf++;
		}
	}
}

void	final(int size, t_list **stack, int *temp)
{
	t_list	*head;
	int		i;

	head = *stack;
	i = 0;
	while (i < size)
	{
		while (head && head->value != temp[i])
			head = head->next;
		head->index = i++;
		head = *stack;
	}
}

void	add_index(t_list **stack)
{
	int		*temp;
	int		i;
	t_list	*head;
	int		size;

	i = 0;
	head = *stack;
	size = ft_lstsize(*stack);
	temp = malloc(sizeof(int) * size);
	if (!temp)
		return ;
	while (head != NULL)
	{
		temp[i++] = head->value;
		head = head->next;
	}
	sortarray(*stack, temp);
	head = *stack;
	final(size, stack, temp);
	free(temp);
}
