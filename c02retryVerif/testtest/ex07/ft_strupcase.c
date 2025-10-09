/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 16:17:48 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/22 15:13:49 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] = str[i] - 32;
		}
		else
			i++;
	}
	return (str);
}
/*
#include <stdio.h>
int main(void)
{
	char str[] = "testtEsT";
	ft_strupcase(str);
	printf("%s", str);
	return 0;
}
*/
