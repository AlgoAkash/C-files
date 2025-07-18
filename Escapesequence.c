#include <stdio.h>
int main(int argc, char const *argv[])
{
    printf("This will trigger an alert sound\a\n");
    printf("Did you hear the beep sound?\n");
    printf("Hello, World!\n");                                        // \n - Newline: Moves to the next line
    printf("This is a tab:\tSee?\n");                                 // \t - Horizontal Tab: Inserts a tab space
    printf("This is a backspace:\bX\n");                              // \b - Backspace: Removes the previous character (in this case, the space before X)
    printf("Carriage return will overwrite this line\rNew Line\n");   // \r - Carriage Return: Moves to the beginning of the current line
    printf("Form feed\fNew page (form feed)\n");                      // \f - Form Feed: Moves to the start of the next logical page (behavior depends on terminal)
    printf("Vertical tab\vMoves down vertically\n");                  // \v - Vertical Tab: Moves the cursor to the next vertical tab stop (behavior depends on terminal)
    printf("This is a backslash: \\\n");                              // \\ - Backslash: Prints a backslash character
    printf("This is a double quote: \"Quoted Text\"\n");              // \" - Double Quote: Prints a double quotation mark
    printf("This is a single quote: \'Single Quoted Text\'\n");       // \' - Single Quote: Prints a single quotation mark
    printf("This is a question mark: \?\n");                          // \? - Question Mark: Prints a question mark
    printf("This is a null character:\0But this won't be printed\n"); // \0 - Null Character: Marks the end of the string, so anything after won't be printed

    return 0;
}
/*
\a: This escape sequence triggers the terminal to produce a beep sound (if the terminal and system support it).
\n: Moves the cursor to the next line.
\t: Inserts a horizontal tab.
\b: Moves the cursor one character back, deleting the character before it (in this case, a space).
\r: Moves the cursor to the beginning of the current line, so "New Line" overwrites "this line".
\f: Moves to the start of the next logical page (the effect depends on the terminal or environment).
\v: Moves the cursor to the next vertical tab stop (the effect depends on the terminal or environment).
\\: Prints a backslash character.
\": Prints a double quote character.
\': Prints a single quote character.
\?: Prints a question mark.
\0: Represents the null character, marking the end of the string; any text after it won't be displayed.
*/