/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 02:22:55 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/30 18:43:25 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_unsigned(unsigned int a, int *char_pr)
{
	if (a > 9)
	{
		ft_putnbr_unsigned(a / 10, char_pr);
	}
	ft_putchar((a % 10 + '0'), char_pr);
}
