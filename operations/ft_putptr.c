/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:45:05 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/17 16:23:28 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putptr(void *ptr)
{
    int count;

    if (ptr == NULL)
        return (write(1, "(nil)", 5));
    count = 0;
    count += ft_putstr("0x");
    count += ft_putnbr_hex((unsigned long)ptr, 'x');
    return (count);
}
