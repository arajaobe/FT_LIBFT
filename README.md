*This project has been created as part of the 42 curriculum by arajaobe*

# Libft

## Description

Libft is a personal C library created as part of the 42 project "Libft".

The goal of this project is to reimplement certain standard C library functions, as well as add additional functions for string manipulation, memory management, and working with linked lists.

This library allows to :

- Understand the internal workings of standard C functions
- Learn the basics of proper memory management
- Provide a reusable set of functions for other 42 projects

## Instructions

### Compiling the library

The project includes a ready-to-use Makefile.

- To compile libft:

```make```

This creates the static library libft.a.

- To clean object files:

```make clean```

- To remove both object files and the library:

```make fclean```

- To rebuild everything from scratch:

```make re```

### Using libft in another project

- Include the header libft.h in your .c files:

```#include "libft.h"```

- Compile your files using the library:

```cc main.c -L/path/to/libft -lft -o main```

* L/path/to/libft : path to the folder containing libft.a
* lft : link the library libft.a

## Resources

- Man pages for C standard library functions
- Tutorials on strings and memory in C (GeeksforGeeks)
- Articles and tutorials on linked list management
- 42 Norm

Artificial intelligence was used as a complementary learning tool in order to:

- clarify theoretical concepts related to the C language,
- assist in drafting and structuring the project README.

AI was not used to generate final code. All functions were implemented, tested, and debugged manually.

## Detailed description of the library

Libft contains several types of functions:

### “is” and “to” functions (character checks and conversions):
- ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint
- ft_toupper, ft_tolower

### String and memory manipulation functions:
- ft_strlen, ft_memset, ft_bzero, ft_memcpy, ft_memmove
- ft_strlcpy, ft_strlcat, ft_strchr, ft_strrchr, ft_strncmp
- ft_memchr, ft_memcmp, ft_strnstr, ft_atoi, ft_calloc, ft_strdup

### Additional string handling functions:
- ft_substr, ft_strjoin, ft_strtrim, ft_split, ft_itoa
- ft_strmapi, ft_striteri

### File output functions:
- ft_putchar_fd, ft_putstr_fd,
- ft_putendl_fd, ft_putnbr_fd

### Linked list functions:
- ft_lstnew, ft_lstadd_front, ft_lstsize, ft_lstlast
- ft_lstadd_back, ft_lstdelone, ft_lstclear, ft_lstiter, ft_lstmap

Each function has been implemented according to the 42 Norm.

