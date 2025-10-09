/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 16:16:49 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/30 21:41:09 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;
	int	count;

	i = 1;
	count = 0;
	while (i * i <= nb)
	{
		i++;
		count++;
	}
	if (nb % count != 0)
		return (0);
	return (count);
}
/*
#include <stdio.h>
int main (void)
{
	printf("%d", ft_sqrt(11));
	return (0);	
}
*/
