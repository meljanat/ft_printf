/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:40:30 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/17 15:40:39 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(char *s)
{
    int count;

    count = 0;
    if (!s)
        return (write(1, "(null)", 6));
    while (*s)
        count += ft_putchar(*s++);
    return (count);
}
