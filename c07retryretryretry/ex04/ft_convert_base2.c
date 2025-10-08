/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 17:18:59 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/07 20:14:33 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
long	checkbase(char *base);

long	ft_strlen(char *str)
{
	long	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

long	sizelong(long nb)
{
	long	taillenb;

	taillenb = 0;
	while (nb != 0)
	{
		nb /= 10;
		taillenb++;
	}
	return (taillenb);
}

long	position(char str, char *base)
{
	long	i;
	long	j;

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

long	checkbase(char *base)
{
	long	i;
	long	j;
	long	x;

	i = 0;
	x = 0;
	if (ft_strlen(base) <= 1)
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

char	*revtab(char *str)
{
	char	tempo;	
	long	i;
	long	size;

	size = ft_strlen(str);
	i = 0;
	while (i < size / 2)
	{
		tempo = str[i];
		str[i] = str[size - 1 - i];
		str[size - 1 - i] = tempo;
		i++;
	}
	return (str);
}
