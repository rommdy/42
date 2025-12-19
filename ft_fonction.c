/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fonction.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/07 15:01:14 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 18:40:43 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_pustr(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

void	ft_putaddr_fd(long str, int fd)
{
	long int			div;
	char				temp;
	unsigned long int	n;

	n = (unsigned long int)str;
	div = 16;
	write(fd, "0x", 2);
	while (n / div >= 16)
		div *= 16;
	while (div > 0)
	{
		temp = '0' + n / div;
		if (temp > '9')
		{
			temp += 39;
			write(fd, &temp, 1);
		}
		else
			write(fd, &temp, 1);
		n %= div;
		div /= 16;
	}
}

void	ft_putnbr(int nb)
{
	long	i;

	i = nb;
	if (nb < 0)
	{
		write(1, "-", 1);
		i = i * -1;
	}
	if (i > 9)
	{
		ft_putnbr(i / 10);
		ft_putnbr(i % 10);
	}
	else
		ft_putchar(i + '0');
}

char	*ft_itoa(int nb)
{
	char	*str;
	int		i;
	int b;
	long tmp;

	tmp = nb;
	i = ft_len(nb);
	if (!(str = (char*)malloc(sizeof(char) * i + 2)))
		return(NULL);
	if (tmp == 0)
	{
		str[0] = '0';
		return (str);
	}
	if (tmp < 0)
	{
		str[0] = '-';
		tmp = tmp * -1;
	}
	b = i;
	while (tmp > 0)
	{
		str[i] = ('0' + (tmp % 10));
		tmp = tmp / 10;

		i--;
	}
	str[b + 1] = '\0';
	return (str);
}
