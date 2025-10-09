/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 19:26:32 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/30 20:59:50 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	basenum;

	i = 1;
	basenum = nb;
	if (power < 0)
		return (0);
	if (power == 0 && nb == 0)
		return (1);
	while (i < power)
	{
		nb *= basenum;
		i++;
	}
	return (nb);
}
/*
#include <stdio.h>
int main(void)
{
	int nb = 0;
	int power = 0 ;
	printf("%d",ft_iterative_power(nb, power));
	return (0);
}
*/
