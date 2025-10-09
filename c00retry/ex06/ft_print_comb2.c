/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchmilew <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 19:31:00 by gchmilew          #+#    #+#             */
/*   Updated: 2025/09/30 22:53:19 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_n(int n)
{
	char	c;

	c = '0';
	if (c <= 9)
	{
		c = n + 48;
		write (1, "0", 2);
		write (1, &c, 1);
	}
	else
	{
		c = n / 10 + 48;
		write (1, &c, 1);
		c = n % 10 + 48;
		write (1, &c, 1);
	}
}

void	ft_print_comb2(void)
{
	int	r[2];

	r[0] = 0;
	while (r[0] < 99)
	{
		r[1] = r[0] + 1;
		while (r[1] < 100)
		{
			write_n(r[0]);
			write (1, " ", 1);
			write_n(r[1]);
			if (r[0] == 98 && r[1] == 99)
			{
				return ;
			}
			else
			{
				write (1, ", ", 2);
			}
			r[1]++;
		}
		r[0]++;
	}
}
/*
int	main(void)
{
	ft_print_comb2();
	return(0);
}					
*/
