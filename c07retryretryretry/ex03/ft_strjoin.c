/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 19:25:26 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/08 20:54:21 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	sstrlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*zerosize(int x)
{
	char	*ptr;

	ptr = 0;
	ptr = malloc(sizeof(char) * 1);
	if (!ptr)
		return (NULL);
	ptr[x] = '\0';
	return (ptr);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*concat(int size, char *ptr, char **strs, char *sep)
{
	int	i;

	i = 0;
	while (i < size)
	{
		ft_strcat(ptr, strs[i]);
		if (i < size - 1)
			ft_strcat(ptr, sep);
		i++;
	}
	return (ptr);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		newstrlen;
	int		i;
	char	*ptr;

	newstrlen = 0;
	if (size == 0)
		return (zerosize(0));
	i = 0;
	while (i < size)
	{
		newstrlen += sstrlen(strs[i]);
		newstrlen += sstrlen(sep);
		i++;
	}
	newstrlen -= sstrlen(sep);
	ptr = malloc(sizeof(char) * (newstrlen + 1));
	if (ptr == NULL)
		return (NULL);
	ptr[0] = '\0';
	concat(size, ptr, strs, sep);
	return (ptr);
}
/*
#include <stdio.h>
int main(void)
{
	char *ptr[1]= {"test"};
//	char *ptr[15]= {"a01","b02","c03","d04","e05","a01",
//	"b02","c03","d04","e05","a01","b02","c03","d04","e05"};
	char *sep = "....";
	char *str;
	str = ft_strjoin(0, ptr, sep);
	printf("%s\n", str);
	free(str);
	return (0);
}
*/
