/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:15:31 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/10 11:23:41 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	c;

	c = nb + '0';
	write(1, &c, 1);
}

void	ft_print_comb2(void)
{
	int	nb1;
	int	nb2;

	nb1 = 0;
	while (nb1 < 99)
	{
		nb2 = nb1 + 1;
		while (nb2 < 100)
		{
			ft_putnbr(nb1 / 10);
			ft_putnbr(nb1 % 10);
			write(1, " ", 1);
			ft_putnbr(nb2 / 10);
			ft_putnbr(nb2 % 10);
			if (nb1 != 98)
				write(1, ", ", 2);
			nb2++;
		}
		nb1++;
	}
}

/*
int	main(void)
{
	ft_print_comb2();
	return (0);
}
*/