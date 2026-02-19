#include<stdio.h>

int main()
{
	int a = 0b01010110; //86
	int b = 0b10110101; //181

	printf("%d\n", a);
	printf("%d\n", b);

	printf("%d\n", a>>2); //21
	printf("%d\n", b>>3); //22

	printf("%d\n", a<<1); //172
	printf("%d\n", b<<1); //362

	printf("%d\n", ~a); //169
	printf("%d\n", ~b); //74

	return 0;
}