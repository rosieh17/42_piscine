/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuang <yuhuang@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 08:20:39 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/24 08:20:56 by yuhuang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*str;
	int		i;
	int		length;

	if (!src)
		return (NULL);
	length = 0;
	while (src[length])
		length++;
	str = malloc((length + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (src[i])
	{
		str[i] = src[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	*src = "Hello";
	char	*des = ft_strdup(src);
	if (!src)
		printf("Error: src is NULL\n");
	else
		printf("%s\n", des);
	// printf("%s\n", strdup(src));

	char	*src2 = NULL;
	char	*des2 = ft_strdup(src2);
	if (!src2)
		printf("Error: src2 is NULL\n");
	else
		printf("%s\n", des2);
}
*/