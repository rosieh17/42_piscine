/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 21:12:04 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/16 21:12:14 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
/*
#include <unistd.h>

int	ft_putnbr(int nb)
{
	char	c;

	c = nb + '0';
	return write(1, &c, 1);
}
*/

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*new_arr;

	i = 0;
	new_arr = malloc(length * sizeof(int));
	while (i < length)
	{
		new_arr[i] = f(tab[i]);
		i++;
	}
	return (new_arr);
}

/*
int	main(void)
{
	int	tab[5] = {1, 2, 3, 4, 5};
	ft_map(tab, 5, &ft_putnbr);
}
*/