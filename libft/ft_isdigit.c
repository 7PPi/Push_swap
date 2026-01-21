/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 09:36:38 by etchipoq          #+#    #+#             */
/*   Updated: 2025/10/30 12:20:42 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (!((c >= '0') && c <= '9'))
		return (0);
	return (2048);
}

/* #include "libft.h"
int	main(void)
{
	printf("meu: %d\n", ft_isdigit('3'));
	printf("ori: %d\n", isdigit('3'));
} */
