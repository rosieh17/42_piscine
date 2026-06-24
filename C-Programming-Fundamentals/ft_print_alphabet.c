/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 12:56:15 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/06 13:00:13 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	int	i;
	int	alpha;

	i = 0;
	while (i < 26)
	{
		alpha = 'a' + i;
		write(1, &alpha, 1);
		i++;
	}
}

/*
int	main(void)
{
	ft_print_alphabet();
}
*/
