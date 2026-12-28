/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kzin-min <kzin-min@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 01:29:23 by kzin-min          #+#    #+#             */
/*   Updated: 2026/12/24 06:47:58 by kzin-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	min_position(t_stack *stack)
{
	int		min_value;
	int		min_pos;
	t_stack	*curr;
	int		curr_pos;

	curr = stack;
	curr_pos = 0;
	min_value = curr->value;
	min_pos = 0;
	while (curr)
	{
		if (curr->value < min_value)
		{
			min_value = curr->value;
			min_pos = curr_pos;
		}
		curr_pos++;
		curr = curr->next;
	}
	return (min_pos);
}

//	bring min to top of a.
//	push min to b one by one.
//	push all back to a.
//	push_op() decrement and increment related stacks.
void	sort_simple(t_state *state)
{
	if (state->asize == 2)
		return (sort_two(state));
	else if (state->asize == 3)
		return (sort_three(state));
	while (state->asize > 0)
	{
		bring_pos_top(state, 1, state->asize, min_position(state->a));
		pb(state);
	}
	while (state->b)
		pa(state);
}
