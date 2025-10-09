/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 18:19:00 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/09 12:52:34 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_notalpha(char c)
{
	if (!(c >= 'a' && c <= 'z') && !(c >= 'A' && c <= 'Z')
		&& !(c >= '0' && c <= '9'))
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (i == 0 && str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] -= 32;
			i++;
		}
		else if (ft_notalpha(str[i - 1]) && (str[i] >= 'a' && str[i] <= 'z'))
		{
			str[i] -= 32;
			i++;
		}
		else if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] += 32;
			i++;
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
	char text[] = "hi, how are you? 42words forty-two; fifty+and+one";
	char text01[] = "?you? 2w+or dUs fFSForty-two; fifty+and+one";
	char text02[] = "hi, how are you? 42w-ords+forty-two; fifty+and+one";
	printf("%s\n", text);
	ft_strcapitalize(text);
	printf("%s\n\n", text);
	printf("%s\n", text01);
	ft_strcapitalize(text01);
	printf("%s\n\n", text01);
	printf("%s\n", text02);
	ft_strcapitalize(text02);
	printf("%s\n", text02);
	return (0);
}
*/
