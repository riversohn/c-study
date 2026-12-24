#include <stdio.h>
#include <limits.h>

int main()
{
    unsigned int u_max= UINT_MAX+ 1;
    unsigned int u_min= 0- 1;

    printf("decimal: %u\n", u_max);
    printf("binary: %b\n", u_max);  // 2진수 형태로 출력

    printf("decimal: %u\n", u_min);
    printf("binary: %b\n", u_min);

    return 0;
}