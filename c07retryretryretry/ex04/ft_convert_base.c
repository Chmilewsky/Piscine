/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:18:32 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/08 21:35:42 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

long	ft_strlen(char *str);
long	sizelong(long nb);
long	position(char str, char *base);
long	checkbase(char *base);
char	*revtab(char *str);
char	*negornot(long nbr, char *base, long ibase, char *newnb);

long	ft_atoi_base(char *str, char *base)
{
	long	i;
	long	signe;
	long	nb;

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
			return (nb * signe);
		nb = nb * ft_strlen(base) + position(str[i], base);
		i++;
	}
	return (nb * signe);
}

char	*ft_putnbr_base(long nbr, char *base)
{
	long	ibase;
	char	*newnb;
	long	i;

	i = 0;
	newnb = malloc(sizeof(char) * (sizelong(nbr) + 2));
	ibase = ft_strlen(base);
	newnb = negornot(nbr, base, ibase, newnb);
	return (newnb);
}

char	*negornot(long nbr, char *base, long ibase, char *newnb)
{
	long	i;
	long	result;
	long	s;

	i = 0;
	if (nbr < 0)
	{
		s = -1;
		nbr *= -1;
	}
	while (nbr > ibase - 1)
	{
		result = nbr / ibase;
		newnb[i] = base[nbr % ibase];
		i++;
		nbr = result;
	}
	newnb[i] = base[nbr % ibase];
	if (s < 0)
		newnb[++i] = '-';
	newnb[++i] = '\0';
	return (newnb);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	x;
	char	*txt;

	if (checkbase(base_from) == -1)
		return (NULL);
	if (checkbase(base_to) == -1)
		return (NULL);
	x = ft_atoi_base(nbr, base_from);
	txt = ft_putnbr_base(x, base_to);
	txt = revtab(txt);
	return (txt);
}
/*
#include <stdio.h>
int main (int argc,char ** argv)
{
//	(void)argc;
//	(void)argv;
//	char *nbr = "-012131";
//	char *base = "01234";
//	char *to = "0123456789";
	if(argc != 4)
		return (0);
	printf("%s", ft_convert_base(argv[1],argv[2],argv[3]));
//	printf("%s", ft_convert_base(nbr,base,to));
	return (0);
}
*/
