// #include<stdio.h>
// #include<stdlib.h>
// #include<string.h>

// int main()
// {
//     char Arr[10] = "GANESH";

//     char * ptr = NULL;

//     ptr = &(Arr[0]);

//     printf("%c\n",*ptr);
//     ptr ++;
    
//     printf("%c\n",*ptr);
//     ptr ++;

//     printf("%c\n",*ptr);
//     ptr ++;    

//     printf("%c\n",*ptr);
//     ptr ++;
//     return EXIT_SUCCESS;
// }

#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "₹";

    printf("String: %s\n", str);
    printf("Size: %zu\n", sizeof(str));
    printf("Length: %zu\n", strlen(str));

    for (int i = 0; i < sizeof(str); i++)
    {
        printf("str[%d] = %d\n", i, (unsigned char)str[i]);
    }

    return 0;
}



