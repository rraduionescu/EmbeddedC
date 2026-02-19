#include<stdio.h>

int main()
{
	int x = 10;
	int *p = &x;
	int **pp = &p;

	*p = *p + 1;

	printf("%d\n\n", x);

	int a[4] = {10, 20, 30, 40};
	int *pa = a;

	printf("%d ", *pa++);
	printf("%d ", *pa);
	printf("%d\n", *++pa);

	printf("%p\n", (void*)a);
	printf("%p\n", (void*)&a);

	printf("%p\n", (void*)&a[0]);
	printf("%p\n", (void*)(a+1));
	printf("%p\n", (void*)(&a+1));

	printf("%zu\n", sizeof(a));
	printf("%zu\n", sizeof(pa));

	**pp = 9;
	printf("%d\n", x);

	return 0;
}