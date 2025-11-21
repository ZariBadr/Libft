/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bzari <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 17:53:43 by bzari             #+#    #+#             */
/*   Updated: 2025/11/05 14:52:16 by bzari            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char		*trimmed;
	size_t		start;
	size_t		end;

	start = 0;
	end = ft_strlen(s1) - 1;
	if (!s1 || !set)
		return (NULL);
	if (ft_strlen(s1) == 0)
	{
		trimmed = malloc(1);
		if (trimmed)
		{
			trimmed[0] = '\0';
			return (trimmed);
		}
	}
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (start <= end && ft_strchr(set, s1[end]))
		end--;
	trimmed = ft_substr(s1 + start, 0, end - start + 1);
	return (trimmed);
}
