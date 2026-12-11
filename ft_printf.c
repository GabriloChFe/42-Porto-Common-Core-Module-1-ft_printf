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

static int	ft_format(char c, va_list *args) // c en %d es "d"
{
	if (c == 'c')
		return (ft_putchar(va_arg(*args, int))); // obtiene el siguiente arg de la lista, interpretándolo como un int
	if (c == 's')
		return (ft_putstr(va_arg (*args, char *)));
	if (c == 'p')
		return (ft_putptr(va_arg (*args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg (*args, int)));
	if (c == 'u')
		return (ft_putunbr(va_arg (*args, unsigned int))); // Obtiene un unsigned int y lo imprime como entero sin signo.
	if (c == 'x')
		return (ft_puthex(va_arg (*args, unsigned int), "0123456789abcdef")); // Obtiene un unsigned int y lo imprime en hexadecimal utilizando letras minúsculas.
	if (c == 'X')
		return (ft_puthex(va_arg (*args, unsigned int), "0123456789ABCDEF"));
	if (c == '%')
		return (ft_putchar('%')); // Imprime un símbolo % ("Tengo un 100%%")
	return (0);
}

int	ft_printf(const char *format, ...) // const char *format: recibe la cadena que queremos imprimir.
{
	va_list	args;
	int		i;
	int		count;
	int		result;

	va_start(args, format); // format es el último parámetro fijo de nuestra función.
	i = 0;
	count = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] != '\0')
			result = ft_format(format[++i], &args); // format[++i] Obtiene el carácter siguiente
		else
			result = ft_putchar(format[i]); // Si la función que intentó imprimir devuelve -1, significa que ocurrió un error.
		if (result == -1)
		{
			count = -1; // Guardamos el error
			break ;
		}
		count += result; // Suma a count la cantidad de caracteres que acabamos de imprimir.
		i++;
	}
	va_end (args);
	return (count);
}
