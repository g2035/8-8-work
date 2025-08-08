#include<stdio.h>
#include<string.h>
int main()
{
    float a, b, a2, b2;
	char num[8];
	printf("Input the numbers:\n");
	scanf_s("%f %f", &a, &b);

    // 将a和b的二进制数据拷贝到num中
    memcpy(num, &a, 4);
    memcpy(num + 4, &b, 4);

    // 从num中读取数据
    memcpy(&a2, num, 4);
    memcpy(&b2, num + 4, 4);

    printf("Read from num: %f %f\n",a2,b2);
	return 0;
}