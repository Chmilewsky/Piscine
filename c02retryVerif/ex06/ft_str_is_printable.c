/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 14:09:44 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/22 15:10:34 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 32 && str[i] < 127))
			return (0);
		i++;
	}
	return (1);
}
/*
#include <stdio.h>
int main(void)
{
        char ptr[] = "GJ JDG";
        char ptr02[] = "\n^v";
        char ptr03[] = "";
        int     i = 0;
        i = ft_str_is_printable(ptr);
        printf("%d\n", i);
        i = ft_str_is_printable(ptr02);
        printf("%d\n", i);
        printf("%d" , ft_str_is_printable(ptr03));
        return (0);
}
*/
