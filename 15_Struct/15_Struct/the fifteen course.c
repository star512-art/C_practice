#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//
//struct stu //结构体的名字
//{
//	//成员变量
//	char name[20];
//	char sex[8];
//	int age;
//	char id[12];
//};
//
//int main()
//{
//	struct stu s1 = { "张三",18,"男","123456789" };
//	struct stu s2 = { "李四","男",17,"123409488" };
//	struct stu s3 = { "王五","女",18,"142990333" };
//	struct stu s4 = { 0 };
//	return 0;
//}
//
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[10] = { 0 };
//	arr2 = arr1;
//	return 0;
//}

//struct stu
//{
//	char name[20];
//	char sex[8];
//	int age;
//	char id[20];
//};
//int main()
//{
//	struct stu s1 = { "王五","女",18,"142990333" };
//	struct stu s2 = { 0 };
//	s2 = s1;
//}
//
//struct stu
//{
//	char name[20];
//	char sex[8];
//	int age;
//	char id[20];
//};
//int main()//结构体的直接访问
//{
//	struct stu s1 = { "王五","女",18,"142990333" };
//	printf("%s %s %d %s\n", s1.name, s1.sex, s1.age, s1.id);
//	return 0;
//}
//
//
//struct stu
//{
//	char name[20];
//	char sex[8];
//	int age;
//	char id[20];
//};
//int main()//结构体的间接访问
//{
//	struct stu s1 = { "王五","女",18,"142990333" };
//	struct stu* ps = &s1;
//	printf("%s\n", (*ps).name);
//	printf("%s\n", (*ps).sex);
//
//	printf("%s\n", ps->name);
//	printf("%s\n", ps->sex);
//	return 0;
//}
//

//
//struct s
//{
//	int data[1000];
//	int num;
//};
//
//
//void Print(struct s s2)
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", s2.data[i]);
//	}
//	printf("\n");
//	printf("%d\n", s2.num);
//}
//int main()
//{
//	struct s s = { {1,2,3,4,5},100 };
//	Print(s);
//	return 0;
//}

//
//
//struct s
//{
//	int data[1000];
//	int num;
//};
//
//
//void Print(struct s* ps)
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", ps->data[i]);
//	}
//	printf("\n");
//	printf("%d\n", ps->num);
//}
//int main()
//{
//	struct s s = { {1,2,3,4,5},100 };
//	Print(&s);
//	return 0;
//}

int main()
{
	long a = 12;
	printf("%zu\n", sizeof(a));
}