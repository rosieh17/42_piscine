/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 17:45:16 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/12 17:45:27 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

// convert non-printable character to (\hexadecimal)
void	ft_convert_hexadecimal(char *str, int i)
{
	int	fd;
	int	sd;

	fd = str[i] % 16;
	sd = str[i] / 16;
	fd = "0123456789abcdef"[fd];
	sd = "0123456789abcdef"[sd];
	write(1, "\\", 1);
	write(1, &sd, 1);
	write(1, &fd, 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 0 && str[i] <= 31) || str[i] == 127)
			ft_convert_hexadecimal(str, i);
		else
			write(1, &str[i], 1);
		i++;
	}
}

/*
int	main(void)
{
	char *s = "Hello\nHow are you ?";
	ft_putstr_non_printable(s);
}
*/