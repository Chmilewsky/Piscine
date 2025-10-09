/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 19:05:21 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/23 13:53:26 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
#include <stdio.h>
int	main(void)
{
	char src[] = "tes++54$ttest";
	char dest[100] ;
	ft_strcpy(dest, src);
	int i = 0;
	for(i = 0; src[i] != '\0'; i++)
	{
		printf("%c",dest[i]);
	}
	return (0);
}
*/
