/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehallil <sehallil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 15:22:17 by sehallil          #+#    #+#             */
/*   Updated: 2025/10/22 14:13:56 by sehallil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*ptr;
	size_t	len_s;

	len_s = ft_strlen(s) + 1;
	ptr = (char *)malloc(len_s);
	if (!ptr)
	{
		return (NULL);
	}
	ft_memcpy(ptr, s, len_s);
	return (ptr);
}
