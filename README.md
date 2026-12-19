*This project has been created as part of the 42 curriculum by okaratep.*

# Libft

## Description

**Libft** is the first C library project in the 42 curriculum. It re-implements core standard C library functions alongside additional string/memory utilities and singly linked list operations, compiled into a reusable static library (`libft.a`) for future projects.

The library includes **43 functions** in total: 23 libc re-implementations, 11 additional utility functions, and 9 `t_list` linked list functions.

## Library Overview

### Libc Functions (23)
- **Character checks & conversion:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **Memory operations:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- **String operations & conversion:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_atoi`, `ft_strdup`

### Additional Functions (11)
- **String & conversion utilities:** `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`
- **File descriptor output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Linked List Functions (9)
- Using the `t_list` structure (`void *content`, `struct s_list *next`) defined in `libft.h`:
  `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

## Instructions

### Compilation

Run `make` in the repository root:

- `make` — compiles all 43 source files with `-Wall -Wextra -Werror` and builds `libft.a`
- `make clean` — removes object (`.o`) files
- `make fclean` — removes object files and `libft.a`
- `make re` — runs `fclean` followed by `all`

### Usage

Include the header in your C source file:

```c
#include "libft.h"
```

Compile and link your program with `libft.a`:

```bash
cc -Wall -Wextra -Werror main.c libft.a -I.
```

## Resources

- Linux/macOS `man` pages (`man 3 string`, `man 3 stdlib`, `man 3 ctype`)
- The GNU C Library Manual
- 42 Libft subject documentation and peer discussions

### AI Usage

AI assistance was used for troubleshooting VS Code formatting (`c_formatter_42`), clarifying C behavior and compiler warnings, and structuring the `Makefile` and `README.md`.