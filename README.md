*This project has been created as part of the 42 curriculum  by ibishak.*

# ft_printf

## Description
ft_printf is a recreation of the standard C library function 'printf()'. This project aims to introduce how variadic functions work in C by using the '<stdarg.h>' library. The macros involved are as follows:
- **va_list**:
- **va_start(va_list ap, last_arg)**:
- **va_arg(va_list ap, type)**:
- **va_end(va_list ap)**:

The library compiles into 'libftprintf.a' and reproduces 'printf' output and return value for the following format specifiers:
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
### Compilation
```
make		# Build libftprintf.a
make clean	# Remove object files
make fclean	# Remove object files and libftprintf.a
make re		# Rebuild libftprintf.a
```
### Using the library
Include the header file
```
#include "ft_printf.h"
```
Compile program with library
```
cc -Wall -Wextra -Werror main.c libftprintf.a
```

## Resources
- <https://www.geeksforgeeks.org/c/variadic-functions-in-c/>
- <https://www.cs.cornell.edu/Projects/cyclone/online-manual/main-screen010.html>
- <https://yashyk456.medium.com/mastering-varargs-in-c-unleashing-flexibility-with-multiple-data-types-2a7250f69cc1>


## AI Usage Disclosure
- As this project was simple and made after push_swap, there was no AI usage. 
