/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuhuihuang <yuhuihuang@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 08:27:18 by yuhuang           #+#    #+#             */
/*   Updated: 2026/03/27 02:05:11 by yuhuihuang       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

// check if character 'c' is in charset
int	is_sep(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

// count how many words in the result array
int	count_word(char *str, char *charset)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*str)
	{
		if (in_word == 0 && !is_sep(*str, charset))
		{
			count++;
			in_word = 1;
		}
		if (is_sep(*str, charset))
			in_word = 0;
		str++;
	}
	return (count);
}

// allocate and return a copy of word string
char	*get_word(char *str, int len)
{
	char	*word;
	int		i;

	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}
// Why to pass in a pointer? 因为我们需要知道这个单词从哪里开始。
// 传指针就是传"内存中的位置"，不需要复制整个字符串进来。
// Why to pass in len? 因为 str 本身不知道单词在哪里结束 ——
// 它只是原始字符串中间的某个位置。fill_result 已经算好了长度，直接传进来用。

// return char *word: 一个指向新分配字符串的指针，这个字符串是独立的堆内存，和原始 str 无关。

int	fill_result(char **result, char *str, char *charset)
{
	int	len;
	int	i;

	i = 0;
	while (*str)
	{
		while (*str && is_sep(*str, charset))
			str++;
		if (!*str)
			break ; // 没有更多单词了，正常退出循环
		len = 0;
		while (str[len] && !is_sep(str[len], charset))
			len++;
		result[i] = get_word(str, len);
		i++;
		str += len;
	}
	return (0);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		word_count;

	if (!str || !charset)
		return (NULL);
	word_count = count_word(str, charset);
	result = malloc((word_count + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	if (fill_result(result, str, charset) == -1)
		return (NULL);
	result[word_count] = NULL;
	return (result);
}

/*
#include <stdio.h>

int	main(void)
{
	char	*str = "Hello World";
	char	*charset = " ";
	char	**result = ft_split(str, charset);
	
	int	i = 0;
	if (!result)
	{
		printf("Error: ft_split returns NULL\n");
		return (1);
	}
	while (result[i])
	{
		printf("%s\n", result[i]);
		i++;
	}
	i = 0;
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
}
*/