#include <stdio.h>

float toCelsius(float f){
	return (f-32) * ((float)5/9);
}

int main(){
	float temp;
	printf("Temp (farenheit) = ");
	scanf("%f", &temp);
	printf("Temp in celsius = %.2f\n", toCelsius(temp));
	return 0;
}
