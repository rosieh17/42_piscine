/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 21:13:55 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/16 21:14:06 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
			count++;
		i++;
	}
	return (count);
}

/*
int	test(char *tab)
{
	if (tab[0] == 'a')
		return (0);
	return (1);
}
int	main(void)
{
	char	*tab[] = {"Hello", "World"};
	int	length = 2;
	printf("%d\n", ft_count_if(tab, length, test));
}
*/