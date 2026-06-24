/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 18:24:03 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/25 18:40:56 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// nb is the size of the part of the string to append
char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (dest[i])
		i++;
	j = 0;
	while (j < nb && src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

/*
#include <stdio.h>

int	main(void)
{
	char	a[50] = "text: ";
	char	*b = "append";
	printf("%s\n", ft_strncat(a, b, 6));
}
*/