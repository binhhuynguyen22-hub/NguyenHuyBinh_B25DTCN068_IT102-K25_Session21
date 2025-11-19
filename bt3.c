#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct Address{
	char street[100];
	char city[50];
	int zip;
} Address;
typedef struct Person{
	char name[50];
	int age;
	Address address;
} Person;
int main()
{
	Person person1;
	printf("Nhap ten: ");
	fgets(person1.name,sizeof(person1.name),stdin);
	person1.name[strcspn(person1.name," \n")]='\0';
	
	printf("Nhap tuoi: ");
	scanf("%d",person1.age);
	
	printf("Nhap ten duong: ");
	fgets(person1.address.street,sizeof(person1.address),stdin);
	person1.address.street[strcspn(person1.address.street, "\n")]='\0';
	
	printf("Nhap thanh pho: ");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	person1.address.city[strcspn(person1.address.city, "\n")]='\0';
	
	printf("Nhap ma buu dien: ");
	scanf("%d",&person1.address.zip);	

}


