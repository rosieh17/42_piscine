/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:26:42 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/10 11:46:10 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	c;

	c = nb + '0';
	write(1, &c, 1);
}

void	ft_print(int arr[], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putnbr(arr[i]);
		i++;
	}
	if (arr[0] != 10 - n)
	{
		write(1, ", ", 2);
	}
}

void	ft_combn(int n, int arr[], int current_po, int start)
{
	int	i;

	if (current_po == n)
	{
		ft_print(arr, n);
		return ;
	}
	i = start;
	while (i <= 9)
	{
		arr[current_po] = i;
		ft_combn(n, arr, current_po + 1, i + 1);
		i++;
	}
}

void	ft_print_combn(int n)
{
	int	arr[10];

	if (n > 0 && n < 10)
		ft_combn(n, arr, 0, 0);
}

/*
int	main(void)
{
	ft_print_combn(5);
}
*/