/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 13:06:22 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/06 13:10:15 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	int	i;
	int	numbers;

	i = 0;
	while (i < 10)
	{
		numbers = '0' + i;
		write(1, &numbers, 1);
		i++;
	}
}

/*
int	main(void)
{
	ft_print_numbers();
}
*/
