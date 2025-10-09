/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 10:15:36 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/26 11:34:03 by gchmilew         ###   ########.fr       */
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
		if (str[i] == to_find[j])
		{
			while (to_find[j] == str[i])
			{
				i++;
				j++;
			}
			if (to_find[j] == '\0')
				return (&str[i - j]);
			i -= j;
			j = 0;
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
