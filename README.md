*This project has been created as part of the 42 curriculum by jechavez.*

# ft_printf

## Description

The **ft_printf** project consists of recreating a simplified version of the standard C `printf()` function.

The main goal is to understand variadic functions, argument handling, formatted output, type conversions, recursion, and static libraries in C.

The implementation supports the following conversions:

- `%c` — Prints a single character.
- `%s` — Prints a string.
- `%p` — Prints a pointer address in hexadecimal format.
- `%d` — Prints a signed decimal integer.
- `%i` — Prints an integer in decimal format.
- `%u` — Prints an unsigned decimal integer.
- `%x` — Prints a hexadecimal number using lowercase letters.
- `%X` — Prints a hexadecimal number using uppercase letters.
- `%%` — Prints a percent sign.

The project generates a static library named `libftprintf.a`.

## Instructions

### Compilation

To compile the project, run the following command at the root of the repository:

```bash
make
```

This will compile the source files and generate `libftprintf.a`.

Other available Makefile commands:

```bash
make        # Compile the library
make clean  # Remove object files
make fclean # Remove object files and the library
make re     # Recompile the project
```

### Usage

Include the project header in your C program:

```c
#include "ft_printf.h"
```

Example:

```c
int main(void)
{
    ft_printf("Hello, %s! Your age is %d.\n", "42", 25);
    return (0);
}
```

Compile your program by linking the library:

```bash
cc main.c -L. -lftprintf -o program
```

Run the executable:

```bash
./program
```

## Algorithm and Implementation

The implementation is divided into smaller functions to make the code easier to understand, maintain, and test.

### Format Parsing

The main `ft_printf()` function iterates through the format string character by character.

When it encounters the `%` character, it checks the next character and passes the corresponding conversion to `ft_format()`.

The `ft_format()` function identifies the conversion and calls the appropriate helper function.

### Variadic Functions

The `<stdarg.h>` library provides the tools required to handle a variable number of arguments.

The implementation uses:

- `va_list` — Declares a variable argument list.
- `va_start` — Initializes access to the variable arguments.
- `va_arg` — Retrieves the next argument with the specified type.
- `va_end` — Ends access to the variable arguments.

A pointer to `va_list` is passed to the format handler so that arguments can be retrieved sequentially.

### Helper Functions

Several helper functions are used to handle the different conversions:

- `ft_putchar()` — Prints a single character.
- `ft_putstr()` — Prints a string.
- `ft_putnbr()` — Prints a signed integer.
- `ft_putunbr()` — Prints an unsigned integer.
- `ft_puthex()` — Prints a hexadecimal number.
- `ft_putptr()` — Prints a memory address.

### Numeric Conversions

Recursive functions are used to print decimal and hexadecimal numbers.

For decimal numbers, division and modulo operations are used to separate individual digits.

For hexadecimal numbers, division and modulo by 16 are used to obtain hexadecimal digits.

Different character sets are used for lowercase (`0123456789abcdef`) and uppercase (`0123456789ABCDEF`) hexadecimal output.

### Pointer Conversion

The `%p` conversion prints a pointer address in hexadecimal format.

The pointer is converted to an unsigned integer type capable of holding the address, and the hexadecimal printing function is reused.

## Resources

- [42 ft_printf Subject](https://cdn.intra.42.fr/pdf/pdf/...)
- [printf(3) — Linux Manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) — Linux Manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [GNU Make Documentation](https://www.gnu.org/software/make/manual/)
- [C Programming Language — Reference](https://en.cppreference.com/w/c.html)

### AI Usage

ChatGPT was used as a learning and debugging assistant throughout the development of this project.

Its assistance included:

- Explaining C concepts such as pointers, variadic functions, and recursion.
- Helping understand how `va_list`, `va_start`, `va_arg`, and `va_end` work.
- Reviewing code and helping identify compilation and Norminette issues.
- Explaining the purpose of helper functions and the structure of `ft_printf`.
- Assisting with testing and project documentation.

The code was developed incrementally, with the goal of understanding the implementation rather than simply copying solutions.

## Testing

The project should be checked using:

- Compilation with `-Wall -Wextra -Werror`.
- Norminette.
- Tests comparing `ft_printf()` output with the standard `printf()`.
- Francinette and other relevant ft_printf testers.

This implementation focuses on the mandatory requirements of the project. Bonus features are not included.