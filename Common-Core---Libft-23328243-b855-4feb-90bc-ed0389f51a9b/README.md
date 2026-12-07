*This project has been created as part of the 42 curriculum by acoko.*

## Description:
Libft is a project that introduces you to building your own C library from scratch. 
The goal is to recreate standard functions from the C library and develop additional utility functions 
that will be useful in future 42 projects. 
This project helps you understand how common C functions work internally and teaches you 
how to structure, compile, and manage a static library.

## Instructions:
To compile the library, use the provided Makefile.
Run:
    make          - compiles all files and creates libft.a
    make clean    - removes object files
    make fclean   - removes object files and libft.a
    make re       - rebuilds everything from scratch

To use the library in another program:
    1. Include the header file: #include "libft.h"
    2. Compile your program with libft.a using:
       cc main.c libft.a -I .

## Resources:
Documentation:
    - man pages for C standard library functions
    - GNU C Library Reference Manual
    - BSD vs glibc documentation

Learning materials:
    - Tutorials on static libraries and memory management
    - Articles on linked lists and string manipulation in C

AI Usage:
AI was used only for help writing and organizing the README file, 
and for summarizing official project instructions. 
All code was written and tested manually to comply with 42 learning standards.

## Detailed Description of the Library:
The libft library is divided into three main parts:

Part 1 - Libc functions:
Reimplementations of standard C functions:
    isalpha, isdigit, isalnum, isascii, isprint,
    strlen, memset, bzero, memcpy, memmove,
    strlcpy, strlcat, toupper, tolower,
    strchr, strrchr, strncmp, memchr, memcmp,
    strnstr, atoi, calloc, strdup

Part 2 - Additional functions:
Utility functions that extend libc functionality:
    ft_substr, ft_strjoin, ft_strtrim, ft_split,
    ft_itoa, ft_strmapi, ft_striteri,
    ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd

Part 3 - Linked list functions:
Basic linked list management using the t_list structure:
    ft_lstnew, ft_lstadd_front, ft_lstsize, ft_lstlast,
    ft_lstadd_back, ft_lstdelone, ft_lstclear,
    ft_lstiter, ft_lstmap

The final output of the project is the static library file:
    libft.a
This file can be linked to any C program to use all the above functions.

