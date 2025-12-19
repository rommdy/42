/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fonction_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/08 12:20:38 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 17:43:22 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	u_print(va_list *lst, char *print)
{
	char			*str;
	int				i;
	unsigned int	a;
	int				b;

	i = ft_strlen(print);
	a = va_arg(*lst,unsigned int);
	b = ft_len(a);
	str = (char*)malloc(sizeof(char)* b + 1);
	str = ft_itoa(a);
	b = ft_strlen(str);
	if (i < b)
		ft_putstr(str);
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
}

void	 x_print(va_list *lst, char *print)
{
	char	*str;
	int		i;
	int		a;

	a = ft_strlen(print);
	i = va_arg(*lst,int);
	str = NULL;
	str = convert_base(i, 87);
	printf(" \na: %d i: %d print:%s str: %s\n",a,i,print,str);
	i = 0;
	a -= 1;
	while(str[i] != '0')
	{
		print[a] = str[i];
		i++;
		a--;
	}
	ft_putstr(print);
	free(print);
	free(str);
}

void	X_print(va_list *lst, char *print)
{
	char	*str;
	int		i;
	int		a;

	a = ft_strlen(print);
	i = va_arg(*lst,int);
	str = NULL;
	str = convert_base(i,55);
	i = 0;
	a -= 1;
	while(str[i])
	{
		print[a] = str[i];
		i++;
		a--;
	}
	ft_putstr(print);
}
