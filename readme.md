*This project has been created as part of the 42 curriculum by leolefeb.*

# ft_printf

## Description

`ft_printf` is a partial reimplementation of the C library function `printf()`. The goal is to learn how variadic functions work in C. The project builds a static library, `libftprintf.a`.

Prototype:

```c
int	ft_printf(const char *pre_phrase, ...);
```

It returns the number of characters printed, or `-1` if the format string is `NULL`.

| Conversion | Output |
|---|---|
| `%c` | A single character |
| `%s` | A string (`(null)` if the pointer is `NULL`) |
| `%p` | A pointer address in hexadecimal with a `0x` prefix (`(nil)` if `NULL`) |
| `%d`, `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x` | A hexadecimal number in lowercase |
| `%X` | A hexadecimal number in uppercase |
| `%%` | A percent sign |

As required by the subject, the buffer management of the original `printf()` is not implemented. The bonus flags and field width are not handled.

## Instructions

### Compilation

```sh
make          # build libftprintf.a
make clean    # remove object files
make fclean   # remove object files and the library
make re       # rebuild from scratch
```

### Usage

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello %s, %d in hex is %x\n", "42", 255, 255);
	return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c libftprintf.a -o demo
./demo
```

Expected output: `Hello 42, 255 in hex is ff`

## Algorithm and data structure

### Parsing

`ft_printf()` reads the format string once, from left to right. An ordinary character is written directly. On a `%`, the next character selects the conversion, the matching argument is read with `va_arg`, and the index skips past the specifier.

A single pass is enough because this version has no flags or width: each conversion is fully described by one character. The dispatch is a simple `if` / `else if` chain, which is easy to read and to extend for nine cases.

### Number conversion

- `%d` and `%i` use `ft_itoa()`, which counts the digits, allocates a string, and fills it from right to left. The value is stored in a `long` so that `INT_MIN` can be negated safely. The string is freed after printing.
- `%u`, `%x`, `%X` and `%p` use recursion. The function calls itself on the quotient before printing the remainder, so digits come out in the correct order without a buffer. The depth is small: at most 10 calls for a 32-bit decimal number and about 16 for a 64-bit address.
- Zero is handled separately for `%x` and `%X`, because the recursive function stops at zero without printing.

### Data structures

No complex data structure is needed:

- `va_list` gives sequential access to the variable arguments.
- A character counter (`char_pr`) is passed by pointer to every output function, which keeps the return value accurate without global variables.
- Two constant strings of digits (`LOW_CASE`, `UPP_CASE`) map a remainder to its hexadecimal character.

The only heap allocation is the temporary string in `ft_itoa()`.

## Resources

- `man 3 printf`: conversions and return value
- `man 3 stdarg`: `va_start`, `va_arg`, `va_copy`, `va_end`
- [cppreference: variadic functions](https://en.cppreference.com/w/c/variadic)
- [GNU Make manual](https://www.gnu.org/software/make/manual/)

### Use of AI

AI (Claude) was used to draft this README from the project's source code.
