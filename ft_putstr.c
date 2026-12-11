/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:47:32 by jechavez          #+#    #+#             */
/*   Updated: 2026/12/10 20:49:47 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;
	int	result;

	i = 0;
	if (!s)
		s = "(null)";
	while (s[i] != '\0')
	{
		result = ft_putchar(s[i]);
		if (result == -1)
			return (-1);
		i++;
	}
	return (i);
}
