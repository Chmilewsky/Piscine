/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 13:34:19 by gchmilew          #+#    #+#             */
/*   Updated: 2025/10/09 09:29:47 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	in_sep(char str, char *set)
{
	int	j;

	j = 0;
	while (set[j])
	{
		if (str == set[j])
			return (1);
		j++;
	}
	return (0);
}

int	sepcounter(char *str, char *set)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] && !in_sep(str[i], set))
		{
			while (str[i] && !in_sep(str[i], set))
				i++;
			count++;
		}
		while (str[i] && in_sep(str[i], set))
			i++;
	}
	return (count);
}

char	*wordcpy(char *text, int start, int end)
{
	int		i;
	int		x;
	char	*newtext;

	i = start;
	x = 0;
	newtext = malloc(sizeof(char) * (end - start + 1));
	if (!newtext)
		return (NULL);
	newtext[0] = '\0';
	while (i < end)
	{
		newtext[x] = text[i];
		i++;
		x++;
	}
	newtext[x] = '\0';
	return (newtext);
}

char	**ft_split(char *str, char *charset)
{
	char	**tab;
	int		i;
	int		start;
	int		j;

	j = 0;
	i = 0;
	start = 0;
	tab = malloc(sizeof(char *) * (sepcounter(str, charset) + 1));
	if (!tab)
		return (NULL);
	while (str[i])
	{
		while (str[i] && in_sep(str[i], charset))
			i++;
		start = i;
		while (str[i] && !in_sep(str[i], charset))
			i++;
		if (i > start)
			tab[j++] = wordcpy(str, start, i);
	}
	tab[j] = NULL;
	return (tab);
}
/*
#include <stdio.h>
int main(void)
{
	char *str = "dkjAkfjfEfghadhdhojohFkjffjfopiroiywet9873987
	324hef988Djh39Yfjkb7y3wrhffARGGRRSejytuf";
	char *charset = "aaa7ELHSF49872354tj";
	char **tab = ft_split(str, charset);
	for(int y = 0; tab[y] ; y++)
		printf("%s\n", tab[y+1]);
	return (0);
}
*/
