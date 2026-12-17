/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:26:12 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/17 16:30:15 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void handle_format(va_list args, char format, int *count)
{
    int temp_count;

    temp_count = 0;
    if (format == 'c')
        temp_count += ft_putchar(va_arg(args, int));
    else if (format == 's')
        temp_count += ft_putstr(va_arg(args, char *));
    else if (format == 'd' || format == 'i')
        temp_count += ft_putnbr(va_arg(args, int));
    else if (format == 'u')
        temp_count += ft_putnbr_unsigned(va_arg(args, unsigned int));
    else if (format == 'x' || format == 'X')
        temp_count += ft_putnbr_hex(va_arg(args, unsigned int), format);
    else if (format == 'p')
        temp_count += ft_putptr(va_arg(args, void *));
    else if (format == '%')
        temp_count += ft_putchar('%');
    if (temp_count != -1)
        *count += temp_count;
}
