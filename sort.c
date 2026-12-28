/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kzin-min <kzin-min@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 00:44:34 by kzin-min          #+#    #+#             */
/*   Updated: 2026/12/24 02:22:22 by kzin-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_state *state)
{
	if (state->a->value > state->a->next->value)
		sa(state);
}

//	[a, b, c].
//	if a > b, swap. [b, a, c].
//	if a > c, reverse. [c, b, a].
//	if c > b, swap. [b, c, a].
void	sort_three(t_state *state)
{
	if (state->a->value > state->a->next->value)
		sa(state);
	if (state->a->next->value > state->a->next->next->value)
	{
		rra(state);
		if (state->a->value > state->a->next->value)
			sa(state);
	}
}

void	sort_stack(t_state *state, t_strategy selected)
{
	if (state->asize < 2 || stack_is_sorted(state->a))
		return ;
	else if (selected == SIMPLE)
		sort_simple(state);
	else if (selected == MEDIUM)
		sort_medium(state);
	else
		sort_complex(state);
}
