/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 11:23:02 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/22 14:52:26 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
			return (0);
		i++;
	}
	return (1);
}
/*
#include <stdio.h>
int main(void)
{
        char ptr[] = "qweqweqwe";
        char ptr02[] = "qweEQWqwe";
        char ptr03[] = "";
        int     i = 0;
        i = ft_str_is_lowercase(ptr);
        printf("%d\n", i);
        i = ft_str_is_lowercase(ptr02);
        printf("%d\n", i);
        printf("%d" , ft_str_is_lowercase(ptr03));
        return (0);
}
*/
