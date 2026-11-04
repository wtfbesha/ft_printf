<!-- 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 -->
*This project has been created as part of the 42 curriculum by mtorfs.*

# ft_printf

## Description

The **ft_printf** project is part of the 42 School curriculum. The goal is to recreate the behavior of the standard C `printf()` function.

This project focuses on understanding variadic functions in C, handling different data types, and managing formatted output.

The implementation uses the `write()` system call to print characters directly to the standard output and returns the total number of characters printed, just like the original `printf()` function.

## Implemented Conversions

The project supports the following format specifiers:

| Specifier | Description |
|---|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal format. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints an integer in decimal format. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints a number in lowercase hexadecimal format. |
| `%X` | Prints a number in uppercase hexadecimal format. |
| `%%` | Prints a literal percent sign. |

Additional behavior:
- NULL strings are displayed as `(null)`.
- NULL pointers are displayed as `(nil)` on the current implementation.
- The function returns the total number of characters printed.
- A NULL format string returns `-1`.

## Instructions

### Compilation

The project includes a Makefile with the following rules:

- `make`: Compiles the source files and creates the static library `libftprintf.a`.
- `make clean`: Removes object files.
- `make fclean`: Removes object files and the compiled library.
- `make re`: Rebuilds the project from scratch.

To compile the library:

```bash
make
```

### Usage

Include the header file in your C program:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
```

```bash
./program
```

```bash
cc -Wall -Wextra -Werror ft_printf.c -L. -lftprintf -o a.out
```

```bash
./a.out
```

Run it:


### Example

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    ft_printf("Character: %c\n", 'A');
    return (0);
}
```

Output:

```text
Hello, 42!
Number: 42
Hexadecimal: ff
Character: A
```

## Algorithm and Technical Choices

### 1. Variadic Functions

The implementation uses the C standard library's `<stdarg.h>` to handle a variable number of arguments.

The following macros are used:

- `va_start`: Initializes the argument list.
- `va_arg`: Retrieves the next argument with the requested type.
- `va_end`: Closes the argument list.

This allows `ft_printf()` to process different numbers and types of arguments.

### 2. Format String Parsing

The function reads the format string one character at a time.

When it encounters a normal character, it prints it using `ft_putchar()`.

When it encounters `%`, it checks the following character to determine which conversion function should be called.

The conversion handling is separated into helper functions to keep the main function simple and readable.

### 3. Conversion Functions

Each conversion is handled by a dedicated function:

- `ft_putchar()`: Prints one character.
- `ft_putstr()`: Prints a string.
- `ft_putnbr()`: Prints a signed integer.
- `ft_putunsigned()`: Prints an unsigned integer.
- `ft_puthex()`: Prints hexadecimal numbers.
- `ft_putpointer()`: Prints pointer addresses.

The helper functions return the number of characters printed, allowing `ft_printf()` to calculate the final return value.

### 4. Number Conversion Algorithm

The project uses a recursive base-conversion algorithm to print decimal and hexadecimal numbers.

The algorithm works by dividing the number by the selected base and using the remainder to identify the digit to print.

For example, hexadecimal numbers use base 16 and the following character set:

```text
0123456789abcdef
```

The same algorithm is reused for decimal and hexadecimal output, avoiding duplicated conversion logic.

For signed integers, a `long` variable is used internally to safely handle the minimum integer value (`INT_MIN`).

### 5. Data Structures

The project mainly uses:

- `va_list`: Stores and manages the variable argument list.
- Pointers: Used to access the format string, strings, and memory addresses.
- Integer variables: Used to track the number of printed characters and conversion results.

No complex data structures are required for this project.

## Project Structure

```text
ft_printf/
│
├── Makefile
├── ft_printf.h
├── ft_printf.c
└── ft_printf_utils.c
```

## Resources

The following resources were useful for understanding and implementing the project:

- [42 School](https://42.fr/) – Project curriculum and guidelines.
- [Linux man pages: printf](https://man7.org/linux/man-pages/man3/printf.3.html) – Reference for standard printf behavior.
- [Linux man pages: write](https://man7.org/linux/man-pages/man2/write.2.html) – Documentation for the write system call.
- [C documentation: stdarg.h](https://en.cppreference.com/w/c/variadic.html) – Understanding variadic functions.
- [C documentation: va_arg](https://en.cppreference.com/w/c/variadic/va_arg.html) – Retrieving arguments from a variadic function.

## Learning Outcomes

Through this project, I improved my understanding of:

- Variadic functions in C.
- Pointers and memory addresses.
- Recursive algorithms and number-base conversion.
- Character-by-character string parsing.
- Modular programming and code organization.
- Compilation, static libraries, and Makefiles.
- Error handling and return values.

