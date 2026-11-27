#include "push_swap.h"

static void	init_stacks(t_stack *a, t_stack *b)
{
	a->top = NULL;
	a->size = 0;
	b->top = NULL;
	b->size = 0;
}


int	run(int argc, char **argv)
{
	t_conf	cfg;
	t_stack	a;
	t_stack	b;
	char	**tokens;

	tokens = parse_args(argc, argv, &cfg);
	if (!tokens)
	{
		ft_printf("ERR");
		return (1);
	}
	if (!tokens[0])
	{
		ft_printf("No arguments\n");
		free(tokens);
		return (0);
	}
	init_stacks(&a, &b);
	if (!tokens_to_stack(tokens, &a))
	{
		free(tokens);
		return (ft_printf("Error converting tokens to stack"));
	}
	free(tokens);
	return (0);
}


int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		ft_printf("No arguments provided\n");
		return(0);
	}
	run(argc, argv);
}
