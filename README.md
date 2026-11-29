*This activity has been created as part of the 42 curriculum by chenhli*

# Description

A from-scratch implementation of `printf` in C. The function parses a format string and its variadic arguments, and writes formatted output according to the conversion specifiers it encounters.

Supported conversion specifiers include `%c %s %p %d %i %u %x %X %%`.

The project is organised as follows:
- `Makefile` — builds `libftprintf.a`
- `ft_printf_utils` - primitive helpers to output to terminal using write()
- `ft_printf.c` — string formatter and main logic
- `ft_itoa.c`— decimal conversion helpers
- `ft_hexa_itoa.c` — hexadecimal conversion helpers (used by `%x`, `%X`, `%p`)

# Instructions

Build the library:
```sh
make
```

This produces `libftprintf.a`. To use it in another project, include the header and link the archive:
```c
#include "ft_printf.h"
```
```sh
cc main.c -L. -lftprintf
```

Available targets:
- `make` — build the library
- `make clean` — remove object files
- `make fclean` — remove object files and the archive
- `make re` — rebuild from scratch

# Resources

- [Format specifiers in C](https://www.geeksforgeeks.org/c/format-specifiers-in-c/)
- [Variadic functions in C](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)
- [Difference between `%i` and `%d`](https://stackoverflow.com/questions/1893490/what-is-the-difference-between-conversion-specifiers-i-and-d-in-formatted-io-f)

# LLM Usage

An LLM (DeepSeek) was used to clarify unfamiliar concepts (e.g. `uintptr_t`, variadic argument retrieval with `va_arg`) and to draft this README. All code was written solely by the author.
