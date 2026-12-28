/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kzin-min <kzin-min@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:40:14 by kzin-min          #+#    #+#             */
/*   Updated: 2026/12/24 06:51:53 by kzin-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//	(size - 1) represents ranks.
//	if I shift this much [bit] to the right (>> bit),
//	keep the right most bit (& 1), and that is == 0?
static void	radix_on_bit(t_state *state, int bit)
{
	int	i;
	int	asize;

	i = -1;
	asize = state->asize;
	while (++i < asize)
	{
		if (((state->a->value >> bit) & 1) == 0)
			pb(state);
		else
			ra(state);
	}
	while (state->b)
		pa(state);
}

//	eg. max_rank = 5, 5 == 101 (3 bits).
//	max_rank >>= 1, to count bits.
void	sort_complex(t_state *state)
{
	int	max_rank;
	int	bits;
	int	bit;

	if (state->asize == 2)
		return (sort_two(state));
	else if (state->asize == 3)
		return (sort_three(state));
	max_rank = state->asize - 1;
	bits = 0;
	while (max_rank > 0 && ++bits >= 0)
		max_rank >>= 1;
	bit = -1;
	while (++bit < bits)
		radix_on_bit(state, bit);
}
