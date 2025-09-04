/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <bmalca-b@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 20:18:56 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/09/04 21:56:00 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	if (nb == 0 || nb == 1)
		return (1);
	else if (nb < 0)
		return (0);
	else
		return nb * ft_iterative_factorial(nb - 1);
}

#include <stdio.h>
int	main(int argc, char **argv)
{
	int number;
	number = ft_iterative_factorial(-1);
	printf("El factorial es %d", number);
}
