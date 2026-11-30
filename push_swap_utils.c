#include "push_swap.h"

static int	convert(const char *str, int i, int sign, int *out)
{
	long	value;

	if (!str[i])
		return (0);
	value = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		value = value * 10 + (str[i] - '0');
		if (sign == 1 && value > INT_MAX)
			return (0);
		if (sign == -1 && value > (long)INT_MAX + 1)
			return (0);
		i++;
	}
	if (str[i])
		return (0);
	*out = (int)(value * sign);
	return (1);
}


int	parse_int(const char *str, int *out)
{
	int	i;
	int	sign;

	if (!str)
		return (0);
	i = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	return (convert(str, i, sign, out));
}


int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] ==  s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
