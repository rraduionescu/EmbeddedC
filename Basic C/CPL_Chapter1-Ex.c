#include<stdio.h>

#define LOWER 0
#define UPPER 30
#define STEP 2

int main()
{
	float tempF = LOWER, tempC;
	
	printf("\n FAHR  |  CELSIUS\n");
	printf("-------|-----------\n");
	while(tempF <= UPPER)
	{
		tempC = (5.00 / 9.00)*(tempF - 32);
		printf("%3.0f°F  |  %6.1f°C\n", tempF, tempC);
		tempF += STEP;
	}

	tempC = LOWER;
	printf("\n CELS  |  FAHRENHEIT\n");
	printf("-------|--------------\n");
	while(tempC <= UPPER)
	{
		tempF = (9.0/5.0)*tempC + 32;
		printf("%3.0f°C  |  %6.1f°F\n", tempC, tempF);
		tempC += STEP;
	}

	printf("\n CELS  |  FAHRENHEIT (reverse)\n");
	printf("-------|--------------\n");
	for(tempC = UPPER; tempC >= 0; tempC -= STEP)
	{
		tempF = (9.0/5.0)*tempC + 32;
		printf("%3.0f°C  |  %6.1f°F\n", tempC, tempF);
	}

	printf("\n\n");
	return 0;
}
