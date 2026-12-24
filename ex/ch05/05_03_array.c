#include <stdio.h>

int main()
{
    int a= 1;
    int int_arr[10]= {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int int_arr2[10]= {3};

    printf("%i %i %i\n", int_arr[0], int_arr[1], int_arr[9]);
    printf("%i\n", int_arr2[3]);
    
    char c= 'a';
    char str1[10]= "Hello";
    char str2[10]= {'H', 'i'};

    printf("%c\n", c);
    printf("%s\n", str1); // '\0'을 만나게 되면 더이상 출력 하지 않음
    printf("%s\n", str2); 
}