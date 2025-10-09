/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 11:59:56 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/06 12:48:38 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	sstrlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	checkbase(char *base)
{
	int	i;
	int	j;
	int	x;

	i = 0;
	x = 0;
	if (sstrlen(base) <= 1)
		return (-1);
	while (base[i])
	{
		j = i + 1;
		if (base[i] == '+' || base[i] == '-' || base[i] == 32)
			return (-1);
		while (base[j])
		{
			if (base[i] == base[j])
				return (-1);
			j++;
		}
		i++;
	}
	return (0);
}

int	position(char str, char *base)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (checkbase(base) == -1)
		return (-1);
	while (base[i])
	{
		if (str == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	signe;
	int	nb;

	i = 0;
	signe = 1;
	nb = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == 43 || str[i] == 45)
	{
		if (str[i] == 45)
			signe *= -1;
		i++;
	}
	while ((str[i] > 32 && str[i] <= 126)
		&& str[i] != 43 && str[i] != 45 && str[i] != ' ')
	{
		if (position(str[i], base) == -1)
			return (0);
		nb = nb * sstrlen(base) + position(str[i], base);
		i++;
	}
	return (nb * signe);
}
/*
#include <stdio.h>

int main (int argc,char ** argv)
{
//	(void)argv;
//	(void)argc;
	if(argc != 3)
		return (0);
	printf("%d", ft_atoi_base(argv[1],argv[2]));
	return (0);
}
*/
