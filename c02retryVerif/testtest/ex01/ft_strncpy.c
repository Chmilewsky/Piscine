/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 08:18:24 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/22 12:17:41 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
/*
#include <stdio.h>
int     main(void)
{
        char src[10] = "testtest";
        char dest[15] ;
	int size = 15;
        ft_strncpy(dest, src, size);
        int i = 0;
        for(i = 0; src[i] != '\0'; i++)
        {
                printf("%c",dest[i]);
        }
        return (0);
}
*/
