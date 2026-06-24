/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 13:01:47 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/06 13:04:30 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	int	i;
	int	alpha;

	i = 0;
	while (i < 26)
	{
		alpha = 'z' - i;
		write(1, &alpha, 1);
		i++;
	}
}

/*
int	main(void)
{
	ft_print_reverse_alphabet();
}
*/
