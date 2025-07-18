#include <stdio.h>
int main()
{
    char alph;
    printf("Enter the alphabet\n");
    scanf("%c",&alph);
    switch (alph)
    {
    case 'A':
    case 'a':
        printf("A is a vowel");
        break;
    case 'E':
    case 'e':
        printf("E is a vowel");
        break;
    case 'I':
    case 'i':
        printf("I is a vowel");
        break;
    case 'O':
    case 'o':
        printf("O is a vowel");
        break;
    case 'U':
    case 'u':
        printf("U is a vowel");
        break;
    
    default:
    printf("Its a consonant");
        break;
    }
    return 0;
}