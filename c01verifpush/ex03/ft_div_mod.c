/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 17:37:09 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/20 18:24:52 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = (a / b);
	*mod = (a % b);
}
#include <stdio.h>

int main(void)
{
	int a = 15;
	int b = 2;
	int div=0;
	int mod=0;
	printf("a=%d,b=%d\n",a, b);
	printf("div=%d,mod=%d\n",div, mod);
	ft_div_mod(a,b,&div,&mod);
	printf("div=%d,mod=%d\n",div, mod);
	return (0);
}
