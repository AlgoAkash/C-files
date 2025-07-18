/*
%d or %i:
Data Type: int
Description: Used to print or scan an integer value (decimal).

%f:
Data Type: float
Description: Used to print or scan a floating-point number.

%c:
Data Type: char
Description: Used to print or scan a single character.

%s:
Data Type: char[] (string)
Description: Used to print or scan a string (character array).

%lf:
Data Type: double
Description: Used to print or scan a double-precision floating-point number.

%u:
Data Type: unsigned int
Description: Used to print or scan an unsigned intege

%x or %X:
Data Type: unsigned int
Description: Used to print an unsigned integer in hexadecimal format (lowercase or uppercase).

%o:
Data Type: unsigned int
Description: Used to print an unsigned integer in octal format.

%p:
Data Type: void* (pointer)
Description: Used to print a pointer (memory address).

%e or %E:
Data Type: float or double
Description: Used to print a floating-point number in scientific notation(lowercase or uppercase).

%g or %G:
Data Type: float or double
Description: Used to print a floating-point number in either normal or scientific notation, depending on the value and precision.

%ld:
Data Type: long int
Description: Used to print or scan a long integer.

%lld:
Data Type: long long int
Description: Used to print or scan a long long integer

%zu:
Data Type: size_t
Description: Used to print or scan a size_t type, which is an unsigned integer type for representing the size of objects.*/
#include <stdio.h>

int main()
{
    const int a = 10;  //This is a constant integer its value can not be changed further 
    float b = 3.14;
    char c = 'A';
    char str[] = "Hello, World!";
    long int largeNum = 1234567890;
    long int negativeNum = -987654321;
    unsigned long int posNum = 4000000000;
    float num1 = 123.456;
    float num2 = 0.000012345;
    float num3 = 12345678.9;

    printf("Integer: %d\n", a);                        // Output: Integer: 10
    printf("Floating point: %0.2f\n", b);              // Output: Floating point: 3.14
    printf("Character: %c\n", c);                      // Output: Character: A
    printf("String: %s\n", str);                       // Output: String: Hello, World!
    printf("Large Number: %ld\n", largeNum);           // Output: Large Number: 1234567890
    printf("Negative Number: %ld\n", negativeNum);     // Output: Negative Number: -987654321
    printf("Positive Unsigned Number: %lu\n", posNum); // Output: Positive Unsigned Number: 4000000000
    printf("num1: %g\n", num1);                        // Output: 123.456 (standard notation)  123.456 is printed in standard decimal notation because it is a straightforward decimal number.
    printf("num2: %g\n", num2);                        // Output: 1.2345e-05 (scientific notation)
    printf("num3: %g\n", num3);                        // Output: 1.23457e+07 (scientific notation)

    return 0;
}
