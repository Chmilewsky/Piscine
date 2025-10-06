/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 13:34:19 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/06 16:15:25 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	strlenp(char *str, char *set, int x)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[x])
	{
		while(set[j])
		{
			if(str[x] == set[j])
				return (x);
			j++;
		}
		x++;
	}
	return (-1);
}

int	sepcounter(char *str, char *set)
{
	int	i;
	int	j;
	int 	count;

	i = 0;
	j = 0;
	count = 0;
	while (str[i])
	{
		while(set[j])
		{
			if(str[i] == set[j])
				count++;
			j++;
		}
		i++;
	}
	return (count);	
}

char  **ft_split(char *str, char *charset)
{
	int	count;
	char **tab;
	int	i;
	int	y;
	int	x;
	int	v;
	
	i = 0;
	x = 0;
	tab = 0;
	v = 0;
	count = sepcounter(str, charset);
	tab = malloc(sizeof(char *) * (count + 1));
	while(x < count)
	{
		y = 0;
		tab[x] = malloc(sizeof(char) * (strlenp(str, charset, i) + 1));
		while(y < strlenp(str, charset, i) + 1)
		{
			tab[x][y] = str[i];
			i++;
			y++;
		}
		tab[x][y] = '\0'; 
		x++;
	}
	tab[x] = NULL;
	return (tab);
	
}

#include <stdio.h>
int main(void)
{
	char *str = "je*cree*une*string*longue*de*tant";
	char *charset = "*";
	char **tab = ft_split(str, charset);
	for(int y = 0; y < 8; y++)
		printf("%s\n", tab[y]);
	return (0);
}
