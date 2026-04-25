*This project has been created as part of the 42 curriculum by lanasain.*

# Libft

## Description

This project consists of creating a C library of functions, reproducing and extending certain standard libc functions.

**Objectives:**
- Deepen understanding of the C programming language
- Master memory management
- Write clean and reusable code

**Overview:**
- The library contains functions for string manipulation, memory management, and linked list handling.
- It serves as a foundational tool for future projects in the 42 curriculum.

## Instructions

### Makefile

The project uses a **Makefile** to automate the compilation process. It allows for easy compilation, manages intermediate files, and handles rebuilding the library when necessary.

### Available Commands

The following commands should be executed at the root of the project:

- `make` or `make all`: Compiles the project and generates the library.
- `make clean`: Removes the object files (`.o`) generated during compilation.
- `make fclean`: Removes the object files and the generated library.
- `make re`: Deletes all compiled files and performs a full recompilation of the project.

### Usage

After compilation, the library can be used in other projects by including the appropriate header file and linking the library during the compilation process.

## Resources

### Documentation and References

- **man7.org**: Used to consult the official documentation for C functions and system calls.
- **GitBook**: Used as pedagogical support to understand C concepts and reinforce programming foundations.
- **IBM Documentation**: Used as a complementary reference for deeper system programming and C concepts.

### Use of Artificial Intelligence

- **Gemini (Google AI)**: Used as a research tool to suggest paths for reflection and aid in general problem comprehension.
- **ChatGPT**: Used to obtain general explanations on C functions, programming concepts, and theoretical aspects.

## Additional Sections

### Files Overview

The project consists of the following files located at the root of the repository:

- `Makefile`: Manages the library compilation.
- `libft.h`: Header file containing function prototypes.
- `*.c`: Source files containing the function implementations.
- `README.md`: Project documentation.

## Coding Standard

The entire codebase complies with the **42 School Coding Standard (Norminette)**. This standard imposes strict rules regarding code formatting, naming conventions, indentation, and file structure.

---

### Usage Example

Here is a simple example showing how to use the library after compilation.

```c
#include "libft.h"

int main(void)
{
    ft_putstr_fd("Hello, libft!\n", 1);
    return (0);
}
```

## Library Overview

The **libft** library gathers a set of utility functions written in C. It reproduces some standard `libc` functions and offers additional tools to facilitate development within the 42 curriculum.

---

### Character Validation Functions
*These functions test the type of a character:*

* `ft_isalpha` : Checks for an alphabetic character.
* `ft_isdigit` : Checks for a digit (0 through 9).
* `ft_isalnum` : Checks for an alphanumeric character.
* `ft_isascii` : Checks if a character belongs to the ASCII table.
* `ft_isprint` : Checks for any printable character.
* `ft_toupper` : Converts a character to uppercase.
* `ft_tolower` : Converts a character to lowercase.

---

### Memory Management Functions
*These functions allow for memory area manipulation:*

* `ft_memset` : Fills memory with a constant byte.
* `ft_bzero` : Erases data by writing zeros.
* `ft_memcpy` : Copies a memory area.
* `ft_memmove` : Copies a memory area while handling overlaps.
* `ft_memchr` : Scans memory for a specific byte.
* `ft_memcmp` : Compares memory areas.

---

### String Manipulation Functions
*These functions are used to manipulate C strings:*

* `ft_strlen` : Calculates the length of a string.
* `ft_strlcpy` : Copies a string into a buffer with a size limit (safe copy).
* `ft_strlcat` : Concatenates two strings with a size limit (safe concatenation).
* `ft_strchr` / `ft_strrchr` : Locates a character in a string.
* `ft_strncmp` : Compares two strings up to a specified number of characters.
* `ft_strdup` : Duplicates a string.
* `ft_substr` : Extracts a substring from a string.
* `ft_strjoin` : Concatenates two strings into a new one.
* `ft_strtrim` : Trims specific characters from the beginning and end of a string.
* `ft_split` : Splits a string into an array using a delimiter.

---

### Conversion Functions
*These functions convert data types:*

* `ft_atoi` : Converts a string to an integer.
* `ft_itoa` : Converts an integer to a string.

---

### File Descriptor Output Functions
*These functions write data to a given file descriptor:*

* `ft_putchar_fd` : Outputs a single character.
* `ft_putstr_fd` : Outputs a string.
* `ft_putendl_fd` : Outputs a string followed by a newline.
* `ft_putnbr_fd` : Outputs an integer.

---

### Linked List Functions
*These functions manipulate the `t_list` simple linked list structure:*

* `ft_lstnew` : Creates a new list element.
* `ft_lstadd_front` : Adds an element to the beginning of the list.
* `ft_lstadd_back` : Adds an element to the end of the list.
* `ft_lstsize` : Returns the number of elements in the list.
* `ft_lstlast` : Returns the last element of the list.
* `ft_lstdelone` : Deletes a single element.
* `ft_lstclear` : Deletes and frees all elements in the list.
* `ft_lstiter` : Applies a function to each element of the list.
* `ft_lstmap` : Creates a new list by applying a function to each element.
