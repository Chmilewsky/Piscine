/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 19:39:03 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/30 21:17:59 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0 && nb == 0)
		return (1);
	if (power <= 1)
		return (nb);
	return (nb * ft_recursive_power(nb, power -1));
}
/*
#include <stdio.h>
int main(void)
{
	int nb = 2;
	int power = 0;
	int i = 0;
	i = ft_recursive_power(nb, power);
	printf("%d",i);
	return (0);
}
*/
