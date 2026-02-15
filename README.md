*This project has been created as part of 42 cirriculum by Doha Baniyaseen.*

# Printf

## Description

'ft_printf' is a custom implementation of the standard C 'printf' function.  
It supports common format specifiers such as '%c', '%s', '%d', '%i', '%u', '%x', '%X', and '%p.  

The project helps practice:
- Handling variable arguments ('va_list')  
- Printing different data types  
- Converting numbers to decimal, unsigned, and hexadecimal formats  
- Writing modular and reusable C functions  
- Producing Norminette-compliant, clean code

## Detailed Library Description

 **Character and String Printing**  
  - `%c` prints a single character  
  - `%s` prints a null-terminated string  

- **Integer Handling**  
  - `%d` and `%i` print signed decimal integers  
  - `%u` prints unsigned decimal integers  

- **Hexadecimal Conversion**  
  - `%x` prints unsigned integers in lowercase hexadecimal  
  - `%X` prints unsigned integers in uppercase hexadecimal  

- **Pointer Printing**  
  - `%p` prints memory addresses in hexadecimal format  

- **Special Cases**  
  - `%%` prints a literal percent sign 

---
## Instructions
 To run this project put the main file in the same directory of printf project and use a command make to bulid the library (libftprintf.a)
then compile it by using a command cc main.c libftprintf.a ,finally to show the output use ./a.out .

---
## Resources
- https://www.gibbontech.com/ecole42/ft_printf/index.html
- https://www.youtube.com/watch?v=Hb2m7htiKWM
- AI Assistance for Critical Issues 
using AI to clarify concepts, debug code, and provide safe, step-by-step guidance without violating 42 project rules.
