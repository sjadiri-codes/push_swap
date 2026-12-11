#include "push_swap.h"

static int	ft_putchar(char c)
{
	return (write(2, &c, 1));
}

static int	ft_putstr(const char *str)
{
	size_t	len;

	if (!str)
		return (write(2, "(null)", 6));
	len = 0;
	while (str[len])
		len++;
	return (write(2, str, len));
}

static int	ft_putnbr(int dec)
{
	int		ret_value;
	int		res;

	if (dec == -2147483648)
		return (write(2, "-2147483648", 11));
	if (dec < 0)
	{
		if (write(2, "-", 1) == -1)
			return (-1);
		ret_value = ft_putnbr(-dec);
		if (ret_value == -1)
			return (-1);
		return (ret_value + 1);
	}
	res = 0;
	if (dec >= 10)
	{
		res = ft_putnbr(dec / 10);
		if (res == -1)
			return (-1);
	}
	ret_value = write(2, &(char){dec % 10 + '0'}, 1);
	ret_value = ft_putchar(dec % 10 + '0');
	if (ret_value == -1)
		return (-1);
	return (res + 1);
}

static int	ft_putdouble(double num)
{
	int		a;
	int		b;
	int		scaled;
	int		res;
	char	decimal[3];

	scaled = (num * 100) + 0.5;
	a = scaled / 100;
	b = scaled % 100;
	res = ft_putnbr(a);
	if (res == -1)
		return (-1);
	decimal[0] = '.';
	decimal[1] = b / 10 + '0';
	decimal[2] = b % 10 + '0';
	decimal[0] = '.';
	decimal[1] = b / 10 + '0';
	decimal[2] = b % 10 + '0';
	res = ft_putnbr(a);
	if (res == -1)
		return (-1);
	if (write(2, decimal, 3) != 3)
		return (-1);
	return (res + 3);
}

static int	perform_format(char c, va_list ap)
{
	if (c == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (c == 'd')
		return (ft_putnbr(va_arg(ap, int)));
	else if (c == 'f')
		return (ft_putdouble(va_arg(ap, double)));
	else if (c == '%')
		return (write(2, "%", 1));
	else
		return (-1);
}

int	mini_printf(const char *fmt, ...)
{
	va_list	ap;
	int		count;
	ssize_t	ret_value;

	count = 0;
	va_start(ap, fmt);
	while (*fmt)
	{
		if (*fmt == '%')
			ret_value = perform_format(*(++fmt), ap);
		else
			ret_value = write(2, fmt, 1);
		if (ret_value == -1)
		{
			va_end(ap);
			return (-1);
		}
		count += ret_value;
		fmt++;
	}
	va_end(ap);
	return (count);
}
