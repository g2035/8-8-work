#include<stdio.h>
#include<math.h>
struct vector3f
{
	float x;
	float y;
	float z;
};
// 向量相加函数
vector3f fun_a(const vector3f& a, const vector3f& b)
{
	vector3f result;
	result.x = a.x + b.x;
	result.y = a.y + b.y;
	result.z = a.z + b.z;
	return result;
}

//向量叉乘函数
vector3f fun_p(const vector3f& a, const vector3f& b)
{
	vector3f result;
	result.x = a.y * b.z - b.y * a.z;
	result.y = b.x * a.z - a.x * b.z;
	result.z = a.x * b.y - b.x * a.y;
	return result;
}
//向量相减函数
vector3f fun_m(const vector3f& a, const vector3f& b)
{
	vector3f result;
	result.x = a.x - b.x;
	result.y = a.y - b.y;
	result.z = a.z - b.z;
	return result;
}

//向量点乘函数
float fun_d(const vector3f& a, const vector3f& b)
{
	float result;
	result = a.x * b.x+a.y * b.y+a.z * b.z;
	return result;
}

// 向量求模函数
float fun_l(const vector3f& a)
{
	return sqrt(a.x * a.x + a.y * a.y + a.z * a.z);
}

// 向量单位化函数
vector3f fun_u(const vector3f& a)
{
	vector3f result;
	float length = fun_l(a);
	if (length == 0.0f) {
		result.x = result.y = result.z = 0.0f;
	}
	else {
		result.x = a.x / length;
		result.y = a.y / length;
		result.z = a.z / length;
	}
	return result;
}

//夹角余弦值计算函数
float cos(const vector3f& a, const vector3f& b)
{
	float result;
	result = fun_d(a, b) / (fun_l(a) * fun_l(b));
	return result;
}


int main()
{
	vector3f r1, r2, com;
	float com1, i;
	char way, count;
	do
	{
		//选择运算
		printf("选择你想要的计算方式:\n");
		printf("a:加\n");
		printf("m:减\n");
		printf("d:点乘\n");
		printf("u:单位化\n");
		printf("l:求模\n");
		printf("p:叉乘\n");
		printf("c:余弦\n");
		scanf_s("%c",&way);

		switch (way)
		{
		case 'a':
			printf("输入第一个向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			printf("输入第二个向量:\n");
			scanf_s("%f %f %f", &r2.x, &r2.y, &r2.z);
			com = fun_a(r1, r2);
			printf("Result: (%f, %f, %f)\n", com.x, com.y, com.z);
			break;

		case 'p':
			printf("输入第一个向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			printf("输入第二个向量:\n");
			scanf_s("%f %f %f", &r2.x, &r2.y, &r2.z);
			com = fun_p(r1, r2);
			printf("Result: (%f, %f, %f)\n", com.x, com.y, com.z);
			break;

		case 'm':
			printf("输入第一个向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			printf("输入第二个向量:\n");
			scanf_s("%f %f %f", &r2.x, &r2.y, &r2.z);
			com = fun_m(r1, r2);
			printf("Result: (%f, %f, %f)\n", com.x, com.y, com.z);
			break;

		case 'd':
			printf("输入第一个向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			printf("输入第二个向量:\n");
			scanf_s("%f %f %f", &r2.x, &r2.y, &r2.z);
			com1 = fun_d(r1, r2);
			printf("Result: %f\n", com1);
			break;

		case 'u':
			printf("输入向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			com = fun_u(r1);
			printf("Result: (%f, %f, %f)\n", com.x, com.y, com.z);
			break;

		case 'l':
			printf("输入向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			com1 = fun_l(r1);
			printf("Result: %f\n", com1);
			break;

		case 'c':
			printf("输入第一个向量: \n");
			scanf_s("%f %f %f", &r1.x, &r1.y, &r1.z);
			printf("输入第二个向量:\n");
			scanf_s("%f %f %f", &r2.x, &r2.y, &r2.z);
			com1 = cos(r1, r2);
			printf("Result: %f\n", com1);
			break;

		default:
			printf("Invalid option.\n");
			break;
		}
		printf("是否继续计算？(y/n): ");
		scanf_s("%c", &count, 1);

	} while (count == 'y' || count == 'Y');
	return 0;
}

