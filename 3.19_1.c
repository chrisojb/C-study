#include <stdio.h>
int main(void)
{
    int x; //아래 안쓰고 = 100 써도 가능함
    int y; //아래 안쓰고 = 200 써도 가능함
    int sum;

    x = 100; // 위에 쓰면 불필요
    y = 200; // 위에 쓰면 불필요

    sum = x+y;

    printf("두수의 합: %d", sum);

    return 0;
}
