/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 10:52:23 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/23 13:53:52 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		else
			i++;
	}
	return (1);
}
/*
#include <stdio.h>
int main(void)
{
	char ptr[] = "19846548";
	char ptr02[] = "54df564";
	char ptr03[] = "";
	int	i = 0;
	i = ft_str_is_numeric(ptr);
	printf("%d\n", i);
	i = ft_str_is_numeric(ptr02);
	printf("%d\n", i);
	printf("%d" , ft_str_is_numeric(ptr03));
	return (0);
}
*/
