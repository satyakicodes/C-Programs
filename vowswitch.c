#include<stdio.h>
#include<conio.h>
void main()
{
    char ch;

    printf("Enter a character \n");
    scanf("%c", &ch);
    switch(ch)
    {
        case 'A':
        case 'a':
        case 'E':
        case 'e':
        case 'I':
        case 'i':
        case 'O':
        case 'o':
        case 'U':
        case 'u': printf("%c is VOWEL ", ch);
                  break;
        default : printf("%c is CONSONANT", ch);
    }
    return 0;
}