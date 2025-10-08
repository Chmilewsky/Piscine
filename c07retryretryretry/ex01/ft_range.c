/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 15:35:13 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/07 18:38:04 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	range;
	int	*ptr;
	int	i;

	range = max - min ;
	i = 0;
	if (range <= 0)
	{
		return (NULL);
	}
	ptr = malloc(range * sizeof(int));
	if (ptr == NULL)
		return (NULL);
	while (range > 0)
	{
		ptr[i] = min + i;
		range--;
		i++;
	}
	return (ptr);
}
/*
#include <stdio.h>
int main(void)
{
	int min = 42;
	int max = 63;
	int size = max - min;
	int i;
	int *ptr = ft_range(min, max);
	for (i= 0 ; i < size  ; i++)
		printf("%d, " , ptr[i]);
	free(ptr);
	return (0);
}
*/
