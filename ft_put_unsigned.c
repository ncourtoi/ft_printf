/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsigned.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/11 12:07:30 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/07/11 12:07:31 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

int	ft_num_len(unsigned	int nb)
{
	int	len;

	len = 0;
	while (nb != 0)
	{
		len++;
		nb = nb / 10;
	}
	return (len);
}

char	*ft_uitoa(unsigned int n)
{
	char	*nb;
	int		len;

	len = ft_num_len(n);
	nb = (char *)malloc(sizeof(char) * (len + 1));
	if (!nb)
		return (0);
	nb[len] = '\0';
	while (n != 0)
	{
		nb[len - 1] = n % 10 + 48;
		n = n / 10;
		len--;
	}
	return (nb);
}

int	ft_print_unsigned(unsigned int n)
{
	int		print_length;
	char	*nb;

	print_length = 0;
	if (n == 0)
		print_length += write(1, "0", 1);
	else
	{
		nb = ft_uitoa(n);
		print_length += ft_put_str(nb);
		free(nb);
	}
	return (print_length);
}
