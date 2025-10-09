/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 14:39:13 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:40:59 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	tempo;

	i = 0;
	while (i < size / 2)
	{
		tempo = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = tempo;
		i++;
	}
}
#include <stdio.h>
int main(void)
{
	int tableau[16] = {12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27};
	int *tab ;
	int size = 16;
	int i;
	tab = tableau;
	ft_rev_int_tab(tab, size);
	for(i = 0; i<size; i++)
	{
		printf("%d, ",tab[i]);
	}
	return (0);
}
