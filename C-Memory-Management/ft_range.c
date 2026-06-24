/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 08:22:09 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/24 08:22:15 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*numbers;
	int	length;
	int	i;

	if (max > min)
	{
		length = max - min;
		numbers = malloc(length * sizeof(int));
		if (!numbers)
			return (NULL);
		i = 0;
		while (i < length)
		{
			numbers[i] = min + i;
			i++;
		}
		return (numbers);
	}
	else
		return (NULL);
}

/*
#include <stdio.h>
int	main(void)
{
	int	min = 3;
	int max = 9;
	int *numbers = ft_range(min, max);
	for (int i = 0; i < max - min; i++)
	{
		printf("%d\n", numbers[i]);
	}
}
*/