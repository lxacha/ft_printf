/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:54:32 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/23 14:24:34 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


# ifndef FT_PRINTF_H
# define FT_PRINTF_H
# endif

# ifndef TRUE
# define TRUE  1
# endif

# ifndef FALSE 
# define FALSE 0
# endif



# include <unistd.h>
# include <stdio.h>
# include <stdarg.h>

int	ft_printf(const char *, ...);
