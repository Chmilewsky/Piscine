/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 16:16:20 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:21:54 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_swap(int *a, int *b)
{
	int	tempo;

	tempo = *a;
	*a = *b;
	*b = tempo;
}
#include <stdio.h>
int main(void)
{
	int ha;
	int hb;
	int* ptra;
	int* ptrb;

	ha = 12;
	hb = 88;
	ptra = &ha;
	ptrb = &hb;
	printf("a=%d\nb=%d \n", *ptra, *ptrb);
	ft_swap(ptra, ptrb);
	printf("a=%d\nb=%d \n", *ptra, *ptrb);
	return (0);
}
