/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:54:32 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/25 10:27:15 by leolefeb         ###   ########.fr       */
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

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <stdarg.h>

int	ft_printf(const char *, ...);
void	ft_putstr(char *s, int *char_pr);
void	ft_putchar(char c, int *char_pr);
void	ft_putnbr(int n, int *char_pr);
char	*ft_itoa(int n);
void	ft_putmemory(void *addr);
