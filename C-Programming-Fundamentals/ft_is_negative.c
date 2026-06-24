/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 13:12:06 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/06 13:15:43 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	display;

	if (n < 0)
	{
		display = 'N';
	}
	else
	{
		display = 'P';
	}
	write(1, &display, 1);
}

/*
int	main(void)
{
	ft_is_negative(3);
}
*/
