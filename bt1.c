#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct car{
	char model[50];
	int year;
	double price;
}car ;
int main()
{
	car mycar;
	strcpy(mycar.model, "Toyota Camry");
	mycar.year=2020;
	mycar.price=850000000;
	
	printf("Thong tin xe\n");
	printf("Model: %s\n",mycar.model);
	printf("Nam san xuat: %d\n",mycar.year);
	printf("Gia: %.0f\n",mycar.price);
	
	
}
