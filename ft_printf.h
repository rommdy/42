/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/05 18:31:53 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 18:47:06 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

typedef struct resultat resultat;
struct resultat
{
	char	*result;
};


int		ft_printf(char *first, ...);
char	*ft_indic(char *print);
char	*indic_plus(char *print, char *res, int c);
char	*indic_moin(char *print, char *res, int c);
char	*indic_zero(char *print, char *res, int c);
char	*indic_star(char *print, va_list *lst);
int		ft_searchI(char *tab, char c);
int		ft_what_i(char *print);
char	*ft_init_struct(char *first);
int		ft_len(int nb);
void	ft_putaddr_fd(long str, int fd);
void	ft_putnbr(int nb);
char	*ft_itoa(int nb);
void	ft_putstr(char *str);
void	ft_putchar(char c);
void	print_s(va_list *lst, char *str);
void	print_c(va_list *lst, char *str);
void	print_d(va_list *lst, char *str);
void	print_p(va_list *lst, char *str);
void	print_u(va_list *lst, char *str);
void	print_x(va_list *lst, char *str);
void	print_X(va_list *lst, char *str);
size_t	ft_strlen(char *str);
char	*convert_base(int nb, int i);
char	*ft_strrev(char *str);
void	ft_print_all(va_list *lst, char *print, int tabindex);
void	c_print(va_list *lst, char *print);
void	s_print(va_list *lst, char *print);
void	d_print(va_list *lst, char *print);
void	p_print(va_list *lst, char *print);
void	u_print(va_list *lst, char *print);
void	x_print(va_list *lst, char *print);
void	X_print(va_list *lst, char *print);
void	star_print(va_list *lst, char *print);
