/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 12:19:06 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/17 13:33:01 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <limits.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

/* Minimal list node used across project */
typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}					t_list;

/* numeric/string parsing/helpers */
long				ft_atoi(const char *str);
int					ft_ispace(int c);
size_t				ft_strlen(const char *s);
int					ft_isalpha(int c);
int					ft_isdigit(int c);

/* printing / printf helpers */
int					ft_printf(const char *s, ...);
int					ft_printstrp(const char *str);
int					ft_putcharp(int c);
int					ft_putnbrp(int nb);
int					ft_putnbr_p(unsigned int nb);
int					dec_hex(unsigned int hex);
int					dec_hex_up(unsigned int hex);
int					print_p(void *ptr);

/* linked-list helpers used by push_swap */
void				ft_lstadd_front(t_list **lst, t_list *new);
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstclear(t_list **lst);
void				ft_lstdelone(t_list *lst);
t_list				*ft_lstnew(int content, int index);
int					ft_lstsize(t_list *lst);

#endif /* LIBFT_H */
