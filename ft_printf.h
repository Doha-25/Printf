/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbani-ya <dbani-ya@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 12:05:25 by dbani-ya          #+#    #+#             */
/*   Updated: 2026/01/12 13:16:48 by dbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "stdarg.h"
# include "unistd.h"
# include "stdlib.h"
# include "stdio.h"

int	ft_printf(const char	*format, ...);
int	ft_putchar(int c);
int	ft_putstr(char *s);
int	ft_putnbr(int n);
int	ft_print_unsigned(unsigned int n);
int	ft_print_ptr(void *ptr);
int	ft_print_hexa_lower(unsigned long long n);
int	ft_print_hexa_upper(unsigned int n);

#endif
