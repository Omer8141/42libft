#include "libft.h"
#include <fcntl.h>
#include <unistd.h>

int	main(void)
{
	int	fd;

	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	ft_putchar_fd('A', fd);
	ft_putchar_fd('\n', fd);
	ft_putstr_fd("Merhaba", fd);
	ft_putendl_fd(" 42", fd);
	ft_putnbr_fd(-2147483648, fd);
	close(fd);
	return (0);
}