*This project has been created as part of the 42 curriculum by ekablan*

# ft_printf

## Description

ft_printf is a reimplementation of the standard C library function printf. The goal of this project is to deeply understand how formatted output works in C by rebuilding the printf function from scratch. This leads to mastering:

- Variadic functions
- Format string parsing
- Type extraction and casting
- Integer and hexadecimal base conversion
- Pointer formatting
- Low-level output using write() function
- return value management

This implementation reproduces the mandatory conversions:
%c %s %p %d %i %u %x %X %%

## How printf Works

At a high level, printf follows this logic:

1. Read the format string character by character.
2. If the character is not `%`, print it directly.
3. If `%` is detected:
   - Parse the next character as a conversion specifier.
   - Extract the corresponding argument from the variadic list.
   - Convert it to a printable representation.
   - Output the result.
4. Count every printed character.
5. Return the total number of printed characters.

## Variadic Functions

### What Are Variadic Functions?

Variadic functions are functions that accept a variable number of arguments.

Example:

```c
int printf(const char *format, ...);
```

The ... allows additional arguments beyond fixed parameters.

<stdarg.h> Library

C provides <stdarg.h> to manage variadic arguments.

It defines: va_list, va_start, va_arg, va_end

va_list stores the state needed to retrieve arguments.
va_start(ap, last_param) initializes the variadic argument list.
va_arg(ap, type) retrieves the next argument of a specific type.
va_end(ap) cleans up the argument list.

Conversion Specifiers
%c prints a single character.
%s prints a string until \0.
%d / %i prints a signed integer, handles negative values and INT_MIN.
%u prints an unsigned integer in base 10.
%x / %X prints an unsigned integer in base 16.
%p prints a pointer address in hexadecimal format:
%% prints a literal %.

## Instructions

**Makefile rules**

This project includes a Makefile to simplify compilation and library management.

make - Compiles the mandatory source file and generates the static library libftprintf.a
make bonus - Compiles both mandatory functions and bonus functions (if any), then rebuilds the libftprintf.a library including all of them
make clean - Removes all object files (.o) generated during compilation
make fclean - Removes object files and deletes the compiled library libftprintf.a 
make re - Performs a full rebuild by running fclean followed by make
make run - Compiles the project along with a main.c test file, then executes the resulting program

## Resources

[Geeks for Geeks] (https://www.geeksforgeeks.org/c/variadic-functions-in-c/)
* Used for understanding the fundamental concepts of variadic functions.

[Adacore Interfacing C Variadic Functions] (https://learn.adacore.com/courses/whats-new-in-ada-2022/chapters/importing_variadic_functions.html)
* Used for better understanding of variadic functions.

[Linux manual pages (man pages)]
* Used as a reference to understand low-level behaviour of functions such as write, memory handling, and variadic argument processing for implementing printf (va_list, va_start, va_arg, va_end).

## AI Usage

AI was used for structuring documentation and improving explanation clarity.

All implementation, debugging, and testing were performed manually.