*This project has been created as part of the 42 curriculum  by ibishak.*

# ft_printf

## Description
ft_printf purpose is to replicate, to some extent, the behaviour of 'printf()'. We learn variadic functions work in C by using the '<stdarg.h>' library. The library provides lots of macros, but the ones involved are:
- **va_list**:
- **va_start(va_list ap, last_arg)**: tracks the state of variable arguments (...) passed to a function
- **va_arg(va_list ap, type)**: reads the current (pointed to) argument of va_list. And iterates it (so the next call points to the next argument)
- **va_end(va_list ap)**: does the necessary memory cleanup of va_list

The TARGET is 'libftprintf.a'. The limited supported specifiers are:
- **%c**: Prints a single character.
- **%s**: Prints a string of characters.
- **%p**: Prints a void * pointer argument in hexadecimal format.
- **%d**: Prints a decimal (base 10) number.
- **%i**: Prints an integer in base 10.
- **%u**: Prints an unsigned decimal (base 10) number.
- **%x**: Prints a number in hexadecimal (base 16) lowercase format.
- **%X**: Prints a number in hexadecimal (base 16) uppercase format.
- **%%**: Prints a percent sign.


## Instruction
### Example compilation
```
make
```
### Example cleanup
```
make clean
```
### Using the library
Include the header file
```
#include "ft_printf.h"
```
Example usage
```
cc -Wall -Wextra -Werror <your-own-file.c> libftprintf.a
```

## Resources
- <https://www.geeksforgeeks.org/c/variadic-functions-in-c/>
- <https://www.cs.cornell.edu/Projects/cyclone/online-manual/main-screen010.html>
- <https://yashyk456.medium.com/mastering-varargs-in-c-unleashing-flexibility-with-multiple-data-types-2a7250f69cc1>


## AI Usage Disclosure
- As this project was simple and made after push_swap, there was no AI usage. 
