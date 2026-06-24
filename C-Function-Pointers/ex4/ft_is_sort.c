/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 21:14:39 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/16 21:14:58 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	j;
	int	count1;
	int	count2;

	i = 0;
	count1 = 0;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) <= 0)
			count1++;
		i++;
	}
	j = 0;
	count2 = 0;
	while (j < length - 1)
	{
		if (f(tab[j], tab[j + 1]) >= 0)
			count2++;
		j++;
	}
	if (length == count1 + 1 || length == count2 + 1 || length <= 1)
		return (1);
	return (0);
}

/*
int	test(int a, int b)
{
	if (a < b)
		return (-1);
	if (a == b)
		return (0);
	return (1);
}
int	main(void)
{
	int	tab[] = {2147483647, -2147483648, -2147483648};
	int	length = 3;
	printf("%d\n", ft_is_sort(tab, length, test));
}
*/