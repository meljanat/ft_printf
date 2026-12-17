_This project has been created as part of the 42 curriculum by mel-jana._

# ft_printf

## Description

The goal of this project is to recode the standard C `printf()` function by creating a custom variadic function called `ft_printf()`.

The implementation handles formatted output, retrieves arguments of different types, converts values into printable characters, and returns the total number of characters printed.

### Supported conversions

| Specifier | Description                             |
| --------- | --------------------------------------- |
| `%c`      | Prints a character                      |
| `%s`      | Prints a string                         |
| `%p`      | Prints a pointer address in hexadecimal |
| `%d`      | Prints a signed decimal integer         |
| `%i`      | Prints an integer in base 10            |
| `%u`      | Prints an unsigned decimal integer      |
| `%x`      | Prints a lowercase hexadecimal number   |
| `%X`      | Prints an uppercase hexadecimal number  |
| `%%`      | Prints a percent sign                   |

## Instructions

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd ft_printf
```

Compile the library:

```bash
make
```

This generates `libftprintf.a` at the root of the repository.

### Usage

Include the header in your C source file:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    return (0);
}
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
```

Run:

```bash
./program
```

### Makefile commands

| Command       | Description                      |
| ------------- | -------------------------------- |
| `make`        | Builds the library               |
| `make clean`  | Removes object files             |
| `make fclean` | Removes object files and library |
| `make re`     | Rebuilds the library             |

## Technical Approach

### Format parsing

The format string is processed sequentially, one character at a time. When a `%` is encountered, the following character identifies the conversion to execute.

### Variadic arguments

The implementation uses `va_list`, `va_start`, `va_arg`, and `va_end` to retrieve and process arguments according to their conversion specifiers.

### Data structures and conversion strategy

The implementation relies on the standard `va_list` mechanism to traverse variadic arguments. It does not require custom data structures.

Numeric conversions use recursive division and modulo operations to extract digits in the appropriate base. This allows integers and hexadecimal values to be printed without relying on the original `printf()`.

## Resources

- [printf(3) — Linux manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h — Variadic arguments](https://en.cppreference.com/w/c/variadic.html)
- [C reference — Integer conversions](https://en.cppreference.com/w/c/language/conversion.html)

### AI Usage

AI tools were used as learning and development assistance for:

- Understanding variadic functions and the `stdarg.h` macros.
- Learning the behavior of the different `printf()` conversion specifiers.
- Reviewing implementation logic and identifying potential bugs.
- Discussing code organization, function responsibilities, and testing approaches.
- Improving documentation and understanding edge cases.

All implementation decisions and code must be understood, reviewed, and validated by the author.

## Author

**Mouad El-Janati**

42 Network — ft_printf
