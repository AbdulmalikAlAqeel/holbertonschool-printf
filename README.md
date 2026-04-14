## Description
This project is a custom implementation of the standard `printf` function in C. The function `_printf` writes output to `stdout`, the standard output stream, according to a specific format.



## Full List of Supported Specifiers:

| Specifier | Description |
|-----------|-------------|
| `%c` | Single character |
| `%s` | String of characters |
| `%%` | Literal percent sign |
| `%d` | Signed decimal integer |
| `%i` | Signed integer |

## Files
_printf.c : Main function file.

main.h : Header file with prototypes and macros.

utils.c : Helper functions (like _putchar).

print_number.c : Helper function to handle integer printing recursively.
