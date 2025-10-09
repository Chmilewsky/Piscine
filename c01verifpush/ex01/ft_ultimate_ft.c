/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 14:35:27 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:20:34 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_ultimate_ft(int *********nbr)
{
	*********nbr = 42;
}
#include <stdio.h>
#include <unistd.h>
int main(void)
{
	int o;
	int* a;
	int** b;
	int*** c;
	int**** d;
	int***** e;
	int****** f;
	int******* g;
	int******** h;
	int********* i;
		
	o = 666;
	a = &o;
	b = &a;
	c = &b;
	d = &c;
	e = &d;
	f = &e;
	g = &f;
	h = &g;
	i = &h;
	printf("%d\n", *********i);
	ft_ultimate_ft(i);
	printf("%d", *********i);
	return (0);
}
