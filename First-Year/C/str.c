#include <stdio.h>
#include <string.h>

int main()
{
    char a[20] = "Hello";
    char b[20] = "Aarya";
    char c[20];

    if(strcmp(a, b) == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");
        
    printf("\nLength of first string = %d\n", strlen(a));

    strcat(a, b);
    printf("After strcat: %s\n", a);

    strcpy(c, a);
    printf("After strcpy: %s\n", c);

    strrev(a);
    printf("Reverse: %s\n", a);

    return 0;
}
