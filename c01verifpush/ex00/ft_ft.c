/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 12:38:21 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:17:02 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_ft(int *nbr)
{
	*nbr = 42;
}
#include <unistd.h>
#include <stdio.h>

int main(void)
{
	int	i;
	int*	ptr;

	i = 12;
	ptr = &i;
	printf("%d\n", *ptr);
	ft_ft(ptr);
	printf("%d", *ptr);
	return (0);
}
