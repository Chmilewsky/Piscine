/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: event <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:31:33 by event             #+#    #+#             */
/*   Updated: 2025/09/17 16:27:37 by gchmilew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	test;

	test = 'a';
	while (test <= 'z')
	{
		write (1, &test, 1);
		test = test +1;
	}
}
/*int main(void)
{
	ft_print_alphabet();
	return(0);
}*/
