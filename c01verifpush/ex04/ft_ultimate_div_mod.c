/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 18:56:22 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:27:28 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_ultimate_div_mod(int *a, int *b)
{
	int	tmp01;
	int	tmp02;

	tmp01 = *a / *b;
	tmp02 = *a % *b;
	*a = tmp01;
	*b = tmp02;
}
#include <stdio.h>
int main (void)
{
	int t = 19;
	int r = 5;
	int* ptra = &t;
	int* ptrb = &r;
	printf("a=%d,b=%d\n", *ptra, *ptrb);
	ft_ultimate_div_mod(ptra, ptrb);
	printf("a=%d, b=%d", *ptra, *ptrb);
	return (0);
}
