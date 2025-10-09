/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 10:15:36 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/06 20:54:08 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (to_find[i] == '\0')
		return (str);
	while (str[i])
	{
		if (str[i] == to_find[0])
		{
			j = 0;
			while (to_find[j] && to_find[j] == str[j + i])
			{
				j++;
			}
			if (to_find[j] == '\0')
				return (&str[i - j]);
		}
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int main (void)
{
	char *str = "txttyttxt";
	char tofind[] = "tyt";
	char *resultat = ft_strstr(str, tofind);
	printf("%s\n", resultat);
	char tofind2[15] = "";
	char *resultat2 = ft_strstr(str, tofind2);
	printf("%s\n", resultat2);
	char tofind3[15] = "yxy";
	char *resultat3 = ft_strstr(str, tofind3);
	printf("%s", resultat3);
	return (0);
}
*/
