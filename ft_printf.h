/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flmorra <flmorra@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:36:24 by flmorra           #+#    #+#             */
/*   Updated: 2025/11/04 17:09:46 by flmorra          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_putchar(char c);
int	ft_putstr(char *str);
int	ft_putnbr(long long nbr);
int	ft_putnbr_hexa(unsigned long long nbr, char *base);
int	ft_putnbr_u(unsigned int nbr);

int	ft_printf(const char *s, ...);
int	know_type(const char *s, va_list ap, int total);

#endif