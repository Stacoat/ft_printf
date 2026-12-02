*This project has been created as part of the 42 curriculum by emmrober.*

## Description

The **ft_printf** project is a re-implementation of the C standard library function `printf`.
The goal of the project is to learn how to write a **variadic function**
(a function taking a variable number of arguments), to parse a format string, and to structure a clean, reusable and maintainable codebase.

The function has the following prototype:

```c
int ft_printf(const char *format, ...);
```

It writes the formatted output to the standard output and returns the number
of characters printed (or `-1` on error), like the original `printf`.

### Supported conversions

| Specifier | Description                                   |
|-----------|-----------------------------------------------|
| `%c`      | A single character                            |
| `%s`      | A string                                      |
| `%p`      | A pointer address in hexadecimal              |
| `%d`      | A signed decimal integer                      |
| `%i`      | A signed integer (decimal)                    |
| `%u`      | An unsigned decimal integer                   |
| `%x`      | An unsigned integer in lowercase hexadecimal  |
| `%X`      | An unsigned integer in uppercase hexadecimal  |
| `%%`      | A literal percent sign                        |

### Overall algorithm

`ft_printf` walks through the format string **once, from left to right**,
character by character:

1. If the current character is not `%`, it is written as is to the output.
2. If it is `%`, the next character is read as the **conversion specifier**
   and the program dispatches to the matching handler function
   (`%c`, `%s`, `%p`, `%d`/`%i`, `%u`, `%x`/`%X`, `%%`).
3. Each handler reads its argument with `va_arg`, writes it, and returns
   the number of characters it printed.
4. The return values are summed to produce the final return value of `ft_printf`.

## Instructions

`ft_printf` relies on my own **libft** (located in the `libft/` directory)
for some utility functions (e.g. `ft_strlen`).
The libft is compiled automatically by the main Makefile and its object files
are merged into the final library, so **a single `libftprintf.a` is enough**
to use `ft_printf` (and the libft functions) in your own program.

### Compilation

The project is compiled with `cc` and the flags `-Wall -Wextra -Werror`.

```bash
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # fclean + make
```

### Usage

1. Build the library with `make`. This produces `libftprintf.a` at the root of the repository.
2. In your own source file, include the header:

```c
#include "ft_printf.h"
```

3. Compile your source file and link it with the library:

```bash
cc -Wall -Wextra -Werror main.c -I. -I./libft -L. -lftprintf -o a.out
```

- `<your_file.c>` is your own program calling `ft_printf`.
- `-I.` and `-I./libft` tell the compiler where to find the headers.
- `-L. -lftprintf` links `libftprintf.a` (which already contains libft).
  No need to add `-Llibft -lft`.

## Resources

Documentation and References :

**MAN :**

- `man 3 printf` – behaviour of the original function

- `man 3 stdarg` – variadic functions (`va_start`, `va_arg`, `va_end`, `va_copy`)

**WEB :**

- [Variadic functions in c](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)

- [Variadic arguments](https://www.ibm.com/docs/en/i/7.5.0?topic=v-access-function-arguments-va-arg)

### Use of AI

AI (Claude and chatGPT) was used to help write and improve this README.md file and to assist with implementing the libft in the Makefile.