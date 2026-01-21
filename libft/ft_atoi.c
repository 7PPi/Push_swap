/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etchipoq <etchipoq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 16:36:05 by etchipoq          #+#    #+#             */
/*   Updated: 2026/01/05 15:51:47 by etchipoq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

long	ft_atoi(const char *str)
{
	int		i;
	int		sig;
	long	fim;

	i = 0;
	fim = 0;
	sig = 1;
	if (str[0] == '\0')
		return (0);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sig *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		fim = (fim * 10) + str[i] - '0';
		i++;
	}
	return (sig * fim);
}
/* #include <stdio.h>
#include <stdlib.h>

int	main(void) {
	char *num1 = "   42";
	char *num2 = "-123abc";
	char *num3 = "hello";

	printf("%d\n", ft_atoi(num1));  // 42
	printf("original: %d\n", atoi(num1));
	printf("%d\n", ft_atoi(num2));  // -123
	printf("original: %d\n", atoi(num2));
	printf("%d\n", ft_atoi(num3));  // 0 (no digits at start)
	printf("original: %d\n", atoi(num3));

	return (0);
} */
