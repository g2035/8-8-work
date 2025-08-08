#include<stdio.h>
#include<string.h>

int main()
{
    float a, b;
    char num[8];

    printf("Input the numbers:\n");
    scanf_s("%f %f", &a, &b);

    //Ð´Èë×Ö·û´®
    sprintf_s(num, sizeof(num), "%.1f,%.1f", a, b);
    printf("Read from num :%s", num);
}