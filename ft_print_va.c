/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_va.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/06 13:09:20 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 18:40:57 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_d(va_list *lst, char *str)
{
	int		i;
	char	*strin;
	int		b;
	int		a;

	a = va_arg(*lst,int);
	ft_putnbr(a);
/*	a = ft_strlen(strin);
	b = ft_strlen(str);
	while (strin[b] >= 0)
	{
		strin[a] = str[b];
		b--;
		a--;
	}
	ft_putstr(str);
	//free(strin);
	//free(str);*/
}

void	print_c(va_list *lst, char *str)
{
	char c;

	c = va_arg(*lst,int);
	write(1, &c, 1);
}

void	print_s(va_list *lst, char *str)
{
	char	*strin;
	int		i;

	i = 0;
	strin = va_arg(*lst, char*);
	while (strin[i])
	{
		write(1, &strin[i], 1);
		i++;
	}
}

void	print_X(va_list *lst, char *str)
{
	char	*strin;
	int		i;

	i = va_arg(*lst,int);
	strin = convert_base(i, 55);
	ft_strrev(strin);
	i = 0;
	while (strin[i])
		ft_putchar(strin[i++]);
}

void	print_x(va_list *lst, char *str)
{
	char	*strin;
	int		i;

	i = va_arg(*lst,int);
	strin = convert_base(i, 87);
	ft_strrev(strin);
	i = 0;
	printf("[%s]\n",strin);
	while(strin[i])
		ft_putchar(strin[i++]);
}
