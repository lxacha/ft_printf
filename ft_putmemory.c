/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putmemory.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 12:16:30 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/30 18:46:57 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_adress(unsigned long tmp, int *char_pr)
{
	unsigned long	q;
	unsigned long	remainder;

	q = tmp / 16;
	remainder = tmp % 16;
	if (tmp > 0)
	{
		print_adress(q, char_pr);
		write(1, &LOW_CASE[remainder], 1);
		*char_pr += 1;
	}
}

void	ft_putmemory(void *addr, int *char_pr)
{
	unsigned long	tmp;

	tmp = (unsigned long)addr;
	if (addr || addr != NULL)
	{
		write(1, "0x", 2);
		*char_pr += 2;
		print_adress(tmp, char_pr);
	}
	else
		ft_putstr(NIL, char_pr);
}
