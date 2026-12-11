/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:35:20 by jechavez          #+#    #+#             */
/*   Updated: 2026/12/10 21:07:46 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(char c, va_list *args)
{
	if (c == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (c == 's')
		return (ft_putstr(va_arg (*args, char *)));
	if (c == 'p')
		return (ft_putptr(va_arg (*args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg (*args, int)));
	if (c == 'u')
		return (ft_putunbr(va_arg (*args, unsigned int)));
	if (c == 'x')
		return (ft_puthex(va_arg (*args, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_puthex(va_arg (*args, unsigned int), "0123456789ABCDEF"));
	if (c == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		result;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] != '\0')
			result = ft_format(format[++i], &args);
		else
			result = ft_putchar(format[i]);
		if (result == -1)
		{
			count = -1;
			break ;
		}
		count += result;
		i++;
	}
	va_end (args);
	return (count);
}
