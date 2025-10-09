/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 19:07:22 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/06 20:41:02 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	srcsize;
	unsigned int	i;

	srcsize = 0;
	i = 0;
	srcsize = count(src);
	if (size > 0)
	{
		while (i < size -1 && src[i] != '\0')
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (srcsize);
}
/*
#include <stdio.h>
int main(void)
{
	char src[] = "tefgfdgfdgx";
	char dest[10];
	unsigned int i;
	i = ft_strlcpy(dest, src, 10);
	printf("%d\n", i);
	printf("%s", dest);
	return (0);
}
*/
