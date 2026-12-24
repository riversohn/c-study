#include <stdio.h>
#include <limits.h>

int main()
{
    unsigned int i= 0b11111111111111111111111111111111; // 이 자료형 중에 가장 큰 값을 이진수로
    unsigned int u= UINT_MAX;

    printf("%d\n", i);  // -1
    printf("%u\n", i);  // 4294967295
    printf("%u\n", u);  // 42949672954


    // signed 여부에 따라 표현 범위가 다름
    unsigned int u_max= UINT_MAX;
    unsigned int u_min= 0;
    signed int i_max= INT_MAX;
    signed int i_min= INT_MIN;

    printf("max of unit= %u\n", u_max);
    printf("min of unit= %u\n", u_min);
    printf("max of int= %d\n", i_max);
    printf("min of int= %d\n", i_min);
}