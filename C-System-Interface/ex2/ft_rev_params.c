/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 09:05:53 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/24 17:59:45 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	if (argc > 1)
	{
		i = 1;
		while (argv[i])
			i++;
		while (i > 1 && argv[i - 1])
		{
			j = 0;
			while (argv[i - 1][j])
				j++;
			write(1, argv[i - 1], j);
			write(1, "\n", 1);
			i--;
		}
	}
}
