/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 08:32:41 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/24 14:56:12 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_strlen(char *str);
int	is_valid_base(char *base);
int	ft_index(char a, char *base);

int	base_to_int(char *base_from, char *nbr)
{
	int	result;
	int	base_len;
	int	digit_value;
	int	sign;

	sign = 1;
	result = 0;
	if (nbr[0] == '+' || nbr[0] == '-')
	{
		if (nbr[0] == '-')
			sign = -1;
		nbr++;
	}
	base_len = ft_strlen(base_from);
	while (*nbr)
	{
		digit_value = ft_index(*nbr, base_from);
		result = result * base_len + digit_value;
		nbr++;
	}
	result *= sign;
	return (result);
}

int	count_digits(int n, int base_len)
{
	int	count;

	if (base_len < 2)
		return (0);
	count = 0;
	if (n <= 0)
	{
		count = 1;
		n = -n;
	}
	while (n > 0)
	{
		count++;
		n /= base_len;
	}
	return (count);
}

char	*int_to_base(int nb, char *base_to)
{
	char	*result;
	int		base_len;
	int		i;
	int		len;

	base_len = ft_strlen(base_to);
	len = count_digits(nb, base_len);
	if (nb < 0)
		nb = -nb;
	result = malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	result[len] = '\0';
	i = len - 1;
	while (i >= 0)
	{
		result[i--] = base_to[nb % base_len];
		nb /= base_len;
		if (nb == 0)
			break ;
	}
	if (i >= 0)
		result[0] = '-';
	return (result);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*result;
	int		nb;

	if (!is_valid_base(base_from) || !is_valid_base(base_to))
		return (NULL);
	nb = base_to_int(base_from, nbr);
	result = int_to_base(nb, base_to);
	return (result);
}

/*
int	main(void)
{
	char	*nbr = "-1051970500";
	char	*base_from = "0123456789";
	char	*base_to = "01";
	char	*result;

	result = ft_convert_base(nbr, base_from, base_to);
	printf("%s\n", result);

	free(result);
}
*/