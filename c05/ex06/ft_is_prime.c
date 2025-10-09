/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 18:38:05 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/30 21:43:02 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	while (i < nb)
	{
		if (nb % i != 0)
			i++;
		else if (nb > i)
		{
			if (nb % i == 0)
				return (0);
		}
	}
	return (1);
}

#include <stdio.h>

int main(void)
{
	printf("%d",ft_is_prime(2147483171));
	return (0);
}

