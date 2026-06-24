/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 17:40:35 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/12 17:40:46 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	convert(char *str, int i)
{
	str[i] -= 'a' - 'A';
}

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			convert(str, i);
		i++;
	}
	return (str);
}

/*
int	main(void)
{
	char s[] = "This is an apple. ";
	printf("%s\n", ft_strupcase(s));
}
*/