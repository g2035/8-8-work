第一种方法：用memcpy将a，b的二进制数据拷贝到num中，这种方法可以完整地传输数据而不会出现损失  
```
    // 将a和b的二进制数据拷贝到num中
    memcpy(num, &a, 4);
    memcpy(num + 4, &b, 4);

    // 从num中读取数据
    memcpy(&a2, num, 4);
    memcpy(&b2, num + 4, 4);
```

第二种方法：利用指针赋值，将num转换为浮点型，这种方法同样可以完整传输，但可读性较差
```
    // 通过指针直接赋值
    ((float*)num)[0] = a;
    ((float*)num)[1] = b;

    // 读取
    a2 = ((float*)num)[0];
    b2 = ((float*)num)[1];
```

第三种方法：将a，b以字符串的形式写入，这种方法当浮点型数据占有字节过长时无法写入，限制较大
```
    //写入字符串
    sprintf_s(num, sizeof(num), "%.1f,%.1f", a, b);
    printf("Read from num :%s", num);
```