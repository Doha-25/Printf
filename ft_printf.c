/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbani-ya <dbani-ya@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 10:57:04 by dbani-ya          #+#    #+#             */
/*   Updated: 2026/01/12 11:48:16 by dbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check_arg(va_list arg, char c)
{
	int	count;

	count = 0;
	if (c == '%')
		count += write(1, "%", 1);
	else if (c == 'c')
		count += ft_putchar(va_arg(arg, int));
	else if (c == 's')
		count += ft_putstr(va_arg(arg, char *));
	else if (c == 'p')
		count += ft_print_ptr(va_arg(arg, void *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(arg, int));
	else if (c == 'u')
		count += ft_print_unsigned(va_arg(arg, unsigned int));
	else if (c == 'x')
		count += ft_print_hexa_lower(va_arg(arg, unsigned int));
	else if (c == 'X')
		count += ft_print_hexa_upper(va_arg(arg, unsigned int));
	return (count);
}

int	ft_printf(const char	*format, ...)
{
	int			i;
	int			count;
	va_list		arg;

	count = 0;
	i = 0;
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			count += ft_check_arg(arg, format[i + 1]);
			i += 2;
		}
		else if (format[i] == '%')
			return (count);
		else
		{
			count += write(1, &format[i], 1);
			i++;
		}
	}
	va_end(arg);
	return (count);
}
