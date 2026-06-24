/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 22:07:43 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/10 22:08:45 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	fac;

	if (nb < 0)
		return (0);
	fac = 1;
	while (nb > 0)
	{
		fac *= nb;
		nb--;
	}
	return (fac);
}

/*
int	main(void)
{
	printf("%d\n", ft_iterative_factorial(5));
}
*/