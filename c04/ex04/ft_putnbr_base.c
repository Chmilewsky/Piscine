/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 16:52:53 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/06 18:07:23 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *base);

int	base_check(char *base)
{
	int	i;
	int	j;

	if (ft_strlen(base) <= 1)
		return (1);
	i = 0;
	while (base[i])
	{
		j = 1 + i;
		if (base[i] == '+' || base[i] == '-')
			return (1);
		while (base[j])
		{
			if (base[i] != base[j])
				j++;
			else
				return (1);
		}
		i++;
	}
	return (0);
}

void	ft_puchar(char c)
{
	write(1, &c, 1);
}

int	ft_strlen(char *base)
{
	int	i;

	i = 0;
	while (base[i])
		i++;
	return (i);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	ibase;

	if (base_check(base))
		return ;
	ibase = ft_strlen(base);
	if (nbr < 0)
	{
		ft_puchar('-');
		nbr *= -1;
	}
	if (nbr > ibase - 1)
		ft_putnbr_base(nbr / ibase, base);
	ft_puchar(base[nbr % ibase]);
}

#include <stdio.h>
int	main(void)
{
	int i = 48452;
	char *base = "cilewsky";
	ft_putnbr_base(i, base);
	return (0);
}

