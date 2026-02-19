#include<stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

int main()
{
	printf("\n\nHello World!\nThis is a basic C practice file. :)\n");

	float tempF = LOWER, tempC;

	while(tempF <= UPPER)
	{
		tempC = (5.0/9.0)*(tempF-32);
		printf("%3.0f°F -> %6.1f°C\n", tempF, tempC);
		tempF += STEP;
	}

	printf("\nEOF value: %d\n", EOF);

	char cx = 'c';
	short sx = 7;
	int ix = 1;
	long lx = 1;

	printf("\nchar size: %lu\n", sizeof(cx));
	printf("short size: %lu\n", sizeof(sx));
	printf("int size: %lu\n", sizeof(ix));
	printf("long size: %lu\n", sizeof(lx));

	int axd = 0, pos = 1;
	while(sx)
	{
		axd = (sx % 2) * pos + axd;
		sx /= 2;
		pos *= 10;
	}
	printf("\nax Binary rep: %d\n", axd);

	int c;
	while((c = getchar()) != EOF)
	{
	putchar(c);
	}

	printf("\n\n");
	return 0;
}
