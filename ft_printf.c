/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flmorra <flmorra@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:37:07 by flmorra           #+#    #+#             */
/*   Updated: 2025/11/10 14:55:04 by flmorra          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	put_p(void *p)
{
	if (!p)
		return (ft_putstr("(nil)"));
	return (ft_putstr("0x")
		+ ft_putnbr_hexa((unsigned long long)p, "0123456789abcdef"));
}

static int	put_x(char c, long long nb)
{
	if (c == 'x')
		return (ft_putnbr_hexa(nb, "0123456789abcdef"));
	return (ft_putnbr_hexa(nb, "0123456789ABCDEF"));
}

static int	ft_strchr(const char *s, int c)
{
	while (*s && *s != (char)c)
		s++;
	if (*s == (char)c)
		return (1);
	return (0);
}

int	know_type(const char *s, va_list ap, int total)
{
	while (*s)
	{
		if (*s == '%' && ft_strchr("cspdiuxX%", *(s + 1)))
		{
			s++;
			if (*s == 'c')
				total += ft_putchar(va_arg(ap, int));
			else if (*s == 's')
				total += ft_putstr(va_arg(ap, char *));
			else if (*s == 'p')
				total += put_p(va_arg(ap, void *));
			else if (*s == 'd' || *s == 'i')
				total += ft_putnbr(va_arg(ap, int));
			else if (*s == 'u')
				total += ft_putnbr_u(va_arg(ap, unsigned int));
			else if (*s == 'x' || *s == 'X')
				total += put_x(*s, va_arg(ap, unsigned int));
			else
				total += ft_putchar('%');
		}
		else
			total += ft_putchar(*s);
		s++;
	}
	return (total);
}

int	ft_printf(const char *s, ...)
{
	int		total;
	va_list	ap;

	total = 0;
	va_start(ap, s);
	total += know_type(s, ap, total);
	va_end(ap);
	return (total);
}

int	main(void)
{
	ft_printf("%a\n", "pute");
}
