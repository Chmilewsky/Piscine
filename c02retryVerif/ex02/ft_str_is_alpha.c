/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 08:35:38 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/22 12:21:34 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 65 && str[i] <= 90) && !(str[i] >= 97 && str[i] <= 122))
			return (0);
		i++;
	}
	return (1);
}
/*
#include <stdio.h>
int     main(void)
{
        char src[] = "newtEst";
	char src01[] = "n3wtest";
	char src02[] = "";
	char *ptr = src;
	char *ptrr = src01;
        int i = 0;
        i=ft_str_is_alpha(ptr);
        printf("%d\n",i);
	i=ft_str_is_alpha(ptrr);
        printf("%d\n",i);
	i=ft_str_is_alpha(src02);
        printf("%d",i);
	
        return (0);
}
*/
