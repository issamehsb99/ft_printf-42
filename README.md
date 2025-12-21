*This project has been created as part of the 42 curriculum by:ihasbi*
---
# ft_printf

## Description

The ft_printf project is a reimplementation of the standard C library function
`printf`.  
The goal of this project is to understand variadic functions
and the real behavior of printf function.
---
## Instructions

### Compilation

```
    make

    gcc -Wall -Wextra -Werror *.c libftprintf.a
```
## RESOURCES

https://www.geeksforgeeks.org/c/variadic-functions-in-c/ ------> this for learning variadic functions 
IA help me in some exercice in variadic functions
peer learning 
---
## Algorithm

The algorithm reads the format string one character at a time.
If the character is normal, it prints it directly.
When it finds %, it reads the next character to know what type to print.
The correct function is called to print the value, and each printed character is counted.
At the end, the function returns the total number of printed characters.