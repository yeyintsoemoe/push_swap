#include "push_swap.h"

static int	add_piece(char *piece, t_stack *a)
{
	int	value;

	if(!parse_int(piece, &value))
		return (0);
	if (has_value(a, value))
		return (0);
	return (stack_add_back(a, value));
}


static int	add_token(char *token, t_stack *a)
{
	char	**pieces;
	int		i;

	pieces = ft_split(token, ' ');
	if (!pieces || !pieces[0])
	{
		free_split(pieces);
		return (0);
	}
	i = 0;
	while (pieces[i])
	{
		if (!add_piece(pieces[i], a))
		{
			free_split(pieces);
			return (0);
		}
		i++;
	}
	free_split(pieces);
	return (1);
}


int	token_to_stack(char **tokens, t_stack *a)
{
	int	i;

	i = 0;
	while (tokens[i])
	{
		if (!add_token(tokens[i], a))
		{
			stack_clear(a);
			return (0);
		}
		i++;
	}
	return (1);
}
