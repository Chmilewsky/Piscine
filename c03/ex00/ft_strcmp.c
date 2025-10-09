/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 18:37:03 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/23 09:35:16 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int main(void)
{
	char *s1 = "testet";
        char s2[] = "testet";
        int diff;
        diff = ft_strcmp(s1, s2);
        printf("%d\n", diff);
        s1 = "testett";
        diff = ft_strcmp(s1, s2);
        printf("%d\n", diff);
        s1 = "tes";
        diff = ft_strcmp(s1, s2);
        printf("%d\n", diff);
        return (0);
}
*/
