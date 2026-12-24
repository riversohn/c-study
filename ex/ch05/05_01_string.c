#include <stdio.h>

int main()
{
    // char 타입이 40개가 나열되어 있는 메모리 공간을 대표햐는 주소
    char fruit[40];     // 배열이 된 경우 fruit 자체가 주소가 됨

    printf("What is your favorite fruit\n");
    scanf("%s", fruit);     // c가 아닌 s로 바뀜
    // &fruit가 아닌 fruit, fruit가 주소 그 자체이므로 & 필요 없어짐
    printf("You like %s!\n", fruit);

    return 0;
}