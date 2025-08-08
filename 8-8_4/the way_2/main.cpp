#include<stdio.h>
#include<string.h>

int main()
{
    float a, b, a2, b2;
    char num[8];

    printf("Input the numbers:\n");
    scanf_s("%f %f", &a, &b);

    // 通过指针直接赋值
    ((float*)num)[0] = a;
    ((float*)num)[1] = b;

    // 读取
    a2 = ((float*)num)[0];
    b2 = ((float*)num)[1];

    printf("Read from num: %f %f\n", a2, b2);
    return 0;
}