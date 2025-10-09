/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 13:57:33 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/22 14:50:36 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
			return (0);
		i++;
	}
	return (1);
}
/*
#include <stdio.h>
int main(void)
{
        char ptr[] = "GJJDG";
        char ptr02[] = "qweEQWqwe";
        char ptr03[] = "";
        int     i = 0;
        i = ft_str_is_uppercase(ptr);
        printf("%d\n", i);
        i = ft_str_is_uppercase(ptr02);
        printf("%d\n", i);
        printf("%d" , ft_str_is_uppercase(ptr03));
        return (0);
}
*/
