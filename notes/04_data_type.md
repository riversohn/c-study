# C언어 자료형

## 1. 자료형
- 자료형은 크게 정수 자료형과 실수 자료형으로 나뉨
- 문자도 정수 자료형에 포함

## 2. 변수와 상수
`int angel= 1004;`
- int: 자료형, angel: 변수, 1004: literal constant(문자 그대로 상수)

`const int angel= 1004;`
- const: qualifier(변수의 값이 바뀌지 못하도록 제한함), angel: symbolic constant

-> 상수는 크게 두 가지로 나누는데 문자 그대로 표현을 하는 literal과 변수가 값을 바꿀 수 없는 상태로 고정이 되는 symbolic이 있다.

## 3. scanf() 사용법
> 참고 코드: [04_01_04_01_scanf.c]

`scanf("%d", &i);`
- 변수 앞에 &가 붙으면 변수의 주소를 넘겨주는 것
- scanf 함수에서 그 주소에 해당하는 메모리의 값을 사용자가 콘솔에 입력한 값으로 덮어 써준다
- scanf 함수가 주소를 통해서 메모리에 직접 접근이 가능해짐
- 이 이유로 비쥬얼 스튜디오에서는 보안 에러가 생겨 scanf_s를 권고하는 것

## 4. 정수의 오버플로우
- `sizeof();`: 자료형의 바이트 수
- 정수형의 오버플로우 현상
    - 가장 큰 값+ 1= 가장 작은 값
    - 가장 작은 값- 1= 가장 큰 값

## 5. 정수형
| 정수 자료형 | 최소 크기(Byte) | 형식 지정자 |
|---|---|---|
| (signed) char | 1 | hhd or c(문자) |
| unsigned char | 1 | hhu or c(문자) |
| (signed) short (int) | 2 | hd |
| unsigned short (int) | 2 | hu |
| signed (int) or (signed) int | (2 or) 4 | d or i |
| unsigned (int) | (2 or) 4 | u |
| long (int) | 4 | ld |
| unsigned long (int) | 4 | lu |
| long long (int) | 8 | lld |
| unsigned long long (int) | 8 | llu |

## 6. 고정 너비 정수
- 자료형의 사이즈를 고정하여 이식성을 높이기 위함
```
#include <stdint.h>
#include <inttypes.h>
int32_t i32; i32는 항상 32비트 integer
int_least8_t i8; 적어도 8bit
...
```
- printf 함수 사용할 때 폴매팅 해주는 문자열을 쪼개어 일부분을 매크로로 교체 해주면 됨
`printf("me32= %" PRI3d2 "\n", i32);`

## 7. 문자형
`char c= 'A';`: 문자로 
`char c= 65;`: 아스키코드 숫자로
`printf(%c %hhd", c, c);`: 문자, 숫자 순

- \b(backspace): 입력시 친화적
```
printf("$______\b\b\b\b\b\b");
scanf("%f", %a);
```

- \\, \?, \t

## 8. 부정소수점형
- round off errror: 0.01을 완벽하게 표현 불가능
- underflow: 무한히 작은 수 표현 불가, 이경우 숫자가 사라짐(subnormal)