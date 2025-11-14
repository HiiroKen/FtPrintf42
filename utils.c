/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flmorra <flmorra@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:38:50 by flmorra           #+#    #+#             */
/*   Updated: 2025/11/04 17:09:28 by flmorra          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (ft_putstr("(null)"));
	while (str[i])
		i += ft_putchar(str[i]);
	return (i);
}

int	ft_putnbr(long long nbr)
{
	int	total;

	total = 0;
	if (nbr < 0)
	{
		total += ft_putchar('-');
		total += ft_putnbr(-nbr);
	}
	else if (nbr > 9)
	{
		total += ft_putnbr(nbr / 10);
		total += ft_putchar((nbr % 10) + '0');
	}
	else
		total += ft_putchar(nbr + '0');
	return (total);
}

int	ft_putnbr_hexa(unsigned long long nbr, char *base)
{
	int	total;

	total = 0;
	if (nbr > 15)
	{
		total += ft_putnbr_hexa(nbr / 16, base);
		total += ft_putchar(base[nbr % 16]);
	}
	else
		total += ft_putchar(base[nbr]);
	return (total);
}

int	ft_putnbr_u(unsigned int nbr)
{
	int	total;

	total = 0;
	if (nbr > 9)
	{
		total += ft_putnbr_u(nbr / 10);
		total += ft_putchar((nbr % 10) + '0');
	}
	else
		total += ft_putchar(nbr + '0');
	return (total);
}
