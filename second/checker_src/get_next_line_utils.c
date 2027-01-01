/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-09 14:23:16 by aybella           #+#    #+#             */
/*   Updated: 2026-12-09 14:23:16 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *s, char c)
{
	size_t	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	size_t	i;
	size_t	j;
	char	*sp;

	if (!s1 || !s2)
		return (NULL);
	sp = malloc (ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!sp)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		sp[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
		sp[i++] = s2[j++];
	sp[i] = '\0';
	return (sp);
}

char	*ft_strdup(char const *s)
{
	size_t	i;
	char	*sp;

	sp = malloc (ft_strlen(s) + 1);
	if (!sp)
		return (NULL);
	i = 0;
	while (s[i])
	{
		sp[i] = s[i];
		i++;
	}
	sp[i] = '\0';
	return (sp);
}
