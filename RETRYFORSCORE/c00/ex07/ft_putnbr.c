/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 09:39:30 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/06 19:52:26 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write (1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write (1, "-2147483648", 11);
	}
	else if (nb < 0)
	{
		ft_putchar('-');
		ft_putnbr(-nb);
	}
	else if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	else
	{
		ft_putchar(nb + 48);
	}
}
/*
int main(void)
{
	ft_putnbr(5);
	write(1, "\n", 2);
	ft_putnbr(42);
	write(1, "\n", 2);
	ft_putnbr(-42);
	write(1, "\n", 2);
	ft_putnbr(25842);
	write(1, "\n", 2);
	ft_putnbr(-2147483648);
	write(1, "\n", 2);
	ft_putnbr(2147483647);
	write(1, "\n", 2);
	return(0);
}
*/
