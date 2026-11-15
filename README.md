*This project has been created as part of the 42 curriculum by ablaila.*

# Libft

## Description

Libft is the first project of the 42 curriculum. The goal is to build my own
C library, reimplementing a set of standard `libc` functions plus some extra
utility functions. The library is compiled as a static archive (`libft.a`) and
reused in later 42 projects.

The project helps to understand how common functions work internally, how
memory is managed in C (`malloc`/`free`), and how to build a project with a
`Makefile` and a static library.

## Instructions

### Compilation

```bash
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # fclean + make
```

The library is compiled with `cc -Wall -Wextra -Werror`.

### Usage

Include the header in your code and link against the library:

```c
#include "libft.h"
```

```bash
cc main.c -L. -lft -o my_program
```

## Library description

### Part 1 – Libc functions
Reimplementations of standard functions, same behavior as the originals:

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_atoi` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |

### Part 2 – Additional functions
Functions that are not in libc or are part of other libraries:

| Function | Description |
|---|---|
| `ft_substr` | Extracts a substring from a string |
| `ft_strjoin` | Concatenates two strings into a new one |
| `ft_strtrim` | Trims given characters from both ends of a string |
| `ft_split` | Splits a string using a delimiter character |
| `ft_itoa` | Converts an integer to a string |
| `ft_strmapi` | Applies a function to each character, returning a new string |
| `ft_striteri` | Applies a function to each character in place |
| `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` | Write to a given file descriptor |

### Part 3 – Linked lists
Functions to manipulate lists built from this structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`,
`ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

## Resources

### References
- `man` pages for each reimplemented function (`man 3 strlcpy`, etc.)

- Makefile tutorials / GNU Make documentation: https://www.gnu.org/software/make/manual/
- Valgrind documentation (memory leak checking)

## AI Usage

AI (Claude) was used as a learning aid only, to understand concepts. It was not used to write or generate any of the project's code.

**What I used it for:**
- Understanding how Makefile recipes work (each line runs in its own shell, `cd` not persisting between lines, `&&` vs `;`, line continuation with `\`).

**What I did not use it for:**
- Writing any Libft function.
- Debugging or fixing my solutions.

All the code in this repository was written, tested, and understood by me.

### Library description

`libft.a` is a static C library containing my reimplementation of common
`libc` functions, extra utility functions, and linked list helpers.
All public functions are declared in `libft.h`. The library is built with `cc`
and packed into an archive with `ar`, so any program can link against it.

