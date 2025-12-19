/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_all.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/08 13:08:20 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 18:50:09 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	p_print(va_list *lst,char *print)
{
	long	i;
	long int			div;
	char				temp;
	unsigned long int	n;

	i = va_arg(*lst,long);
	n = (unsigned long int)i;
	div = 16;
	write(1, "0x", 2);
	ft_putstr(print);
	while (n / div >= 16)
		div *= 16;
	while (div > 0)
	{
		temp = '0' + n / div;
		if (temp > '9')
		{
			temp += 39;
			write(1, &temp, 1);
		}
		else
			write(1, &temp, 1);
		n %= div;
		div /= 16;
	}
}

void	s_print(va_list *lst, char *print)
{
	char	*str;
	int		i;
	int		a;

	a = ft_strlen(print);
	str = va_arg(*lst, char*);
	i = ft_strlen(str);
	if (a < i)
	{
		ft_putstr(str);
	}
	else
	{
		while (i >= 0)
		{
			print[a] = str[i];
			i--;
			a--;
		}
		ft_putstr(print);
	}
}

void	c_print(va_list *lst, char *print)
{
	char c;
	int	i;

	i = ft_strlen(print);
	c = va_arg(*lst,int);
	print[i - 1] = c;
	ft_putstr(print);
}

void	moin_print(int a, char *print)
{
	char *str;
	int	i;

	i = 0;
	str = ft_itoa(a);
	while (str[i])
	{
		print[i] = str[i];
		i++;
	}
	ft_putstr(print);
}

void	d_print(va_list *lst, char *print)
{
	char	*str;
	int		i;
	int		a;
	int		b;

	i = ft_strlen(print);
	a = va_arg(*lst,int);
	b = ft_len(a);
	str = ft_itoa(a);
	b = ft_strlen(str);
	if (i < b)
		ft_putstr(str);
	if (print[0] == ' ')
	{
		moin_print(a,print);
	}
	else
	{
		while (b >= 0)
		{
			print[i] = str[b];
			i--;
			b--;
		}
		ft_putstr(print);
	}
	free(str);
	free(print);
}

void	ft_print_all(va_list *lst, char *print, int tabindex)
{
	void		(*tabfunc[8]) (va_list*,char*) = {c_print,s_print,d_print,p_print,d_print,u_print,x_print,X_print};
	int		a;

	(*tabfunc[tabindex]) (lst,print);
}
