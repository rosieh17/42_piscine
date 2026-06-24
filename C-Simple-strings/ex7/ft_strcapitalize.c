/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 17:42:27 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/12 17:42:38 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_toupper(char *str, int i)
{
	if (str[i] >= 'a' && str[i] <= 'z')
		str[i] -= 'a' - 'A';
}

void	ft_tolower(char *str, int i)
{
	if (str[i] >= 'A' && str[i] <= 'Z')
		str[i] += 'a' - 'A';
}

// isalpha == 1 is true; isalpha == 0 is false
int	ft_isalpha(char *str, int i)
{
	if (!((str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= 'a' && str[i] <= 'z')))
		return (0);
	return (1);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (i == 0 || (!(ft_isalpha(str, i - 1) == 1
					|| (str[i - 1] >= '0' && str[i - 1] <= '9'))))
			ft_toupper(str, i);
		else
			ft_tolower(str, i);
		i++;
	}
	return (str);
}

/*
int	main(void)
{
	char s[] = "hello, how are you doing? 42words forty-two; fifty+and+one";
	printf("%s\n", ft_strcapitalize(s));
}
*/