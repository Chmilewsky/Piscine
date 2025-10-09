/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 17:08:01 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/17 17:25:09 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	posi;
	char	nega;

	posi = 'P';
	nega = 'N';
	if (n >= 0)
	{
		write (1, &posi, 1);
	}
	else
	{
		write(1, &nega, 1);
	}
}
/*
int 	main(void)
{
	int r = -5;
	ft_is_negative(r);
	return(0);
}*/
