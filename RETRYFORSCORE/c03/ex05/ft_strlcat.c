/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:12:01 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/26 10:10:48 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	countstr(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	dest_len;
	unsigned int	src_len;

	dest_len = countstr(dest);
	src_len = countstr(src);
	i = 0;
	if (size == 0)
		return (countstr(src));
	else if (size <= dest_len)
		return (src_len + size);
	else if (size > dest_len)
	{
		while (src[i] && i < (size - dest_len))
		{
			dest[dest_len + i] = src[i];
			i++;
		}
		dest[dest_len + i] = '\0';
	}
	return (dest_len + src_len);
}
/*
#include <stdio.h>
#include <string.h>
int main (void)
{
	char src[] = "text";
	char dest[] = "02text34";
	int i;
	i = ft_strlcat(dest, src, 9);
	printf("%d\n", i);
	printf("%s\n", dest);
	if( dest[i] == '\0')
		printf("%s\n\n", "c tout bon il y a NULL");
	char srci2[] = "text";
        char dest2[] = "02text34";
	i = ft_strlcat(dest2 , srci2 , 8);
	printf("%s\n", dest2);
	printf("%d\n", i);
	if( dest2[8] == '\0')
		printf("%s\n\n", "c tout bon il y a NULL");

	char srci3[] = "1234"; // taille23
        char dest3[] = "012"; //taille8
	i = ft_strlcat(dest3 , srci3 , 7);
	printf("%s\n", dest3);
	printf("%d\n", i);
	if( dest3[7] == '\0')
		printf("%s\n", "c tout bon il y a NULL");
	return (0);
}
*/
