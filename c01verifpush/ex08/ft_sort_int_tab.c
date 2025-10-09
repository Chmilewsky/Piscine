/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 14:39:13 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:35:19 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	y;
	int	tempo;

	i = 0;
	y = 0;
	while (y <= size - 1)
	{
		i = 0;
		while (i < size - y - 1)
		{
			if (tab[i] > tab[i + 1])
			{
				tempo = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = tempo;
			}
			i++;
		}
		y++;
	}
}
#include <stdio.h>
int main(void)
{
	int tableau[8] = {51,12,43,14,95,56,77,48};
	int *tab ;
	int size = 8;
	int i;
	tab = tableau;
	ft_sort_int_tab(tab, size);
	for(i = 0; i<8; i++)
		printf("%d, ",tab[i]);
	return (0);
}
