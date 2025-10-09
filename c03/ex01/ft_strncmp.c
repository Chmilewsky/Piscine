/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 18:59:34 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/23 09:37:03 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while ((s1[i] || s2[i]) && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int main (void)
{
	char *s1 = "testei";
	char s2[] = "testet";
	unsigned int i = 5;
	int diff;
	diff = ft_strncmp(s1, s2, i);
	printf("%d\n", diff);
	s1 = "es";
	diff = ft_strncmp(s1, s2, i);
	printf("%d\n", diff);
	s1 = "tes";
	diff = ft_strncmp(s1, s2, i);
	printf("%d\n", diff);
	return (0);
}
*/
