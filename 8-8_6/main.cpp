#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main()
{
    int random_num, dig;
    uint32_t num = 0;

    for (int i = 0; i < 32; i++)                    // 第i位数据
    {
        random_num = rand() % 100 + 1;              // 生成随机数
        if (random_num > 50)
            dig = 1;                                 // 判断1还是0
        else
            dig = 0;
        num = (num << 1) | dig;                     // 用位运算拼接二进制位
        printf("random_num=%d, dig=%d\n", random_num, dig);
    }
    printf("\n最后num为：%d\n", num);

                                                   // 以二进制形式输出num
    printf("num的二进制表示为：");
    for (int i = 31; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
        if (i % 8 == 0 && i != 0) printf(" ");       // 每8位加空格，便于阅读
    }
    printf("\n");

    return 0;
}