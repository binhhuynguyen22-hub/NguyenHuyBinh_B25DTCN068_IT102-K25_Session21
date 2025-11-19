#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct Product{
    char name[50];
    float price;
    int quantity;
} Product;

int main() {
    Product products[5];
    float totalValue = 0;

    for(int i = 0; i < 5; i++) {
        printf("Nhap ten san pham: ");
        fgets(products[i].name, 50, stdin);

        printf("Nhap gia: ");
        scanf("%f", &products[i].price);

        printf("Nhap so luong: ");
        scanf("%d", &products[i].quantity);

        getchar();

        totalValue += products[i].price * products[i].quantity;
    }

    printf("\nTong gia tri tat ca san pham: %.2f\n", totalValue);

    return 0;
}
