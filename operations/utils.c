/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 17:31:58 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:32:38 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

void	stack_add_front(t_stack *stack, t_node *new)
{
	if (!stack || !new)
		return ;
	new->next = stack->top;
	stack->top = new;
	stack->size++;
}

t_node	*stack_pop(t_stack *stack)
{
	t_node	*node;

	if (!stack || !stack->top)
		return (NULL);
	node = stack->top;
	stack->top = node->next;
	node->next = NULL;
	stack->size--;
	return (node);
}

void	stack_add_back(t_stack *stack, t_node *new)
{
	t_node	*curr;

	if (!stack || !new)
		return ;
	if (!stack->top)
	{
		stack->top = new;
		stack->size++;
		return ;
	}
	curr = stack->top;
	while (curr->next)
		curr = curr->next;
	curr->next = new;
	stack->size++;
}

t_node	*stack_pop_back(t_stack *stack)
{
	t_node	*curr;
	t_node	*prev;

	if (!stack || stack->size < 1)
		return (NULL);
	if (stack->size == 1)
	{
		curr = stack->top;
		stack->top = NULL;
		stack->size--;
		return (curr);
	}
	curr = stack->top;
	prev = NULL;
	while (curr->next)
	{
		prev = curr;
		curr = curr->next;
	}
	prev->next = NULL;
	stack->size--;
	return (curr);
}
