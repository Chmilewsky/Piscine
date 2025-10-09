/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <gchmilew@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 20:28:44 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/30 13:21:06 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str1[i] || str2[i])
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}

void	sort_argv(char **argv, int argc)
{
	int		i;
	int		j;
	char	*tempo;

	i = 1;
	j = 0;
	while (j <= (argc - 1) - 1)
	{
		i = 1;
		while (i < argc - j - 1)
		{
			if (ft_strcmp(argv[i], argv[i + 1]) > 0)
			{
				tempo = argv[i];
				argv[i] = argv[i + 1];
				argv[i + 1] = tempo;
			}
			i++;
		}
		j++;
	}
}

int	main(int argc, char **argv)
{
	int		i;

	i = 1;
	sort_argv(argv, argc);
	while (argv[i])
	{
		ft_putchar(argv[i]);
		i++;
	}
	return (0);
}
