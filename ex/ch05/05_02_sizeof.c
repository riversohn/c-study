#include <stdio.h>
#include <stdlib.h>

struct MyStruct
{   
    int i;
    float f;
};


int main()
{
    /* 1. basic types */
    int a= 0;
    unsigned int int_size1= sizeof a;   // 변수명
    unsigned int int_size2= sizeof(int);    // 자료형
    unsigned int int_size3= sizeof(a);

    size_t int_size4= sizeof(a);    // 폴터블 타입: 이식성을 높이기 위함
    size_t float_size= sizeof(float);

    printf("Size of int type is %u bytes.\n", int_size1);
    printf("Size of int type is %zu bytes.\n", int_size4);  // size_t 대응 형식 지정자
    printf("Size of float type is %zu bytes.\n", float_size);

    /* 2. sizeof arrays */
    int int_arr[30];    // int* 30= 120 바이트
    // 배열에서 배열의 변수 이름은 30개의 메모리 공간을 대표하는 메모리의 주소를 의미하는 맨 앞 주소

    int *int_ptr= NULL;
    int_ptr= (int*)malloc(sizeof(int)* 30);
    
    // 주소로서 접근을 하여 sizeof 하면 주소의 사이즈가 나와야하는 것 아님?
    printf("Size of arr= %zu bytes\n", sizeof(int_arr));
    printf("Size of pointer= %zu bytes\n", sizeof(int_ptr));    // x64라서 8바이트

    /* 3. sizeof char */
    char c= 'a';
    char string[10];    // 문자열 저장시 마지막에 NULL character을 하나 꼭 추가
    // 실질적으로 문자 9개 저장

    size_t char_size= sizeof(char);
    size_t str_size= sizeof(string);

    printf("Size of char type is %zu bytes.\n", char_size);
    printf("Size of string type is %zu bytes.\n", str_size);

    /* 4. sizeof structure*/
    printf("Size of structure type is %zu bytes.\n", sizeof(struct MyStruct));
    // int와 float 합친 8 출력
    return 0;

}