/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:29:49 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/07 18:30:30 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strcpy(char *src, char *to)
{
	int	i;

	i = 0;
	while (src[i])
	{
		to[i] = src[i];
		i++;
	}
	to[i] = '\0';
	return (to);
}

char	*ft_strdup(char *src)
{
	char	*ptr;

	ptr = malloc((ft_strlen(src) + 1) * sizeof(char));
	if (ptr == NULL)
		return (NULL);
	ptr = ft_strcpy(src, ptr);
	return (ptr);
}
/*
#include <stdio.h>
int	main(void)
{
	char	*src;
	char	*to;

	src = "du texte a copier";
	to = ft_strdup(src);
	printf("%s", to);
	free(to);
	return (0);
}
*/
