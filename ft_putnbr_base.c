/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 13:47:06 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/30 18:44:11 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_base(unsigned int arg, char *set, int *char_pr)
{
	int	q;
	int	remainder;

	q = 0;
	remainder = 0;
	if (arg != 0)
	{
		q = arg / 16;
		remainder = arg % 16;
		ft_putnbr_base(q, set, char_pr);
		write(1, &set[remainder], 1);
		*char_pr += 1;
	}
}

void	zero(unsigned int arg, char *set, int *char_pr)
{
	if (arg == 0)
	{
		write(1, &"0", 1);
		*char_pr += 1;
	}
	else
		ft_putnbr_base(arg, set, char_pr);
}
