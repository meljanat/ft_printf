/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:43:53 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/17 16:12:11 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnbr_hex(unsigned long n, char format)
{
    int count;

    count = 0;
    if (n >= 16)
        count += ft_putnbr_hex(n / 16, format);
    if (format == 'x')
        count += ft_putchar("0123456789abcdef"[n % 16]);
    else if (format == 'X')
        count += ft_putchar("0123456789ABCDEF"[n % 16]);
    return (count);
}
