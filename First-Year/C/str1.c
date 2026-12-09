#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100] = "Hello";
    char str2[100] = "World";
    char str3[100];

    // 1. STRLEN
    printf("Length of str1: %d\n", strlen(str1));

    // 2. STRREV
    printf("Reverse of str1: %s\n", strrev(str1));

    // 3. STRCAT (Concatenation)
    strcat(str1, str2);
    printf("After concatenation (str1 + str2): %s\n", str1);
    
    
    // 5. STRCPY (Copy)
    strcpy(str3, str2);
    printf("After copying str2 to str3: %s\n", str3);


    // 4. STRCMP (Compare)
    int result = strcmp(str1, str2);
    if(result == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}
