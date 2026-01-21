/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 17:19:14 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/21 15:18:05 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <ctype.h>

// PUSH
void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);

// ROTATE
void	ra(t_list **a);
void	rb(t_list **b);
void	rr(t_list **a, t_list **b);

// REVERSE ROTATE
void	rra(t_list **a);
void	rrb(t_list **b);
void	rrr(t_list **a, t_list **b);

// SWAP
void	sa(t_list **a);
void	sb(t_list **b);
void	ss(t_list **a, t_list **b);

t_list	*start(int argc, char **argv);
void	add_index(t_list **stack);
int		verification(char **str, int limit);
void	organize(t_list **a, t_list **b, int chunk, int size);
int		especial(t_list **a, t_list **b, int size);

#endif
