/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 08:23:38 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/24 08:23:48 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

// calculate the length of each string
int	string_length(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int	ft_length(int size, char **strs, char *sep)
{
	int	total_length;
	int	i;

	total_length = 0;
	i = 0;
	while (i < size)
	{
		total_length += string_length(strs[i]);
		i++;
	}
	total_length += string_length(sep) * (size - 1);
	return (total_length);
}

// help function that copies elements into a new array
int	ft_strcpy(char *dest, char *src, int pos)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[pos] = src[j];
		j++;
		pos++;
	}
	return (pos);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		i;
	int		pos;

	if (size == 0)
	{
		result = malloc(1);
		result[0] = '\0';
		return (result);
	}
	result = malloc(ft_length(size, strs, sep) + 1);
	if (!result)
		return (NULL);
	pos = 0;
	i = 0;
	while (i < size)
	{
		pos = ft_strcpy(result, strs[i], pos);
		if (i < size - 1)
			pos = ft_strcpy(result, sep, pos);
		i++;
	}
	result[pos] = '\0';
	return (result);
}

/*
#include <stdio.h>

int	main(void)
{
	int	size = 3;
	char *strs[] = {"Hello", "world", "!"};
	char *sep = "---";
	char *result = ft_strjoin(size, strs, sep);
	printf("%s\n", result);
}
*/