#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct Book {
    char title[100];
    char author[50];
    float price;
} Book;

int main() {
    Book books[3];

    for(int i = 0; i < 3; i++) {
        printf("Nhap ten sach: ");
        fgets(books[i].title, 100, stdin);

        printf("Nhap ten tac gia: ");
        fgets(books[i].author, 50, stdin);

        printf("Nhap gia: ");
        scanf("%f", &books[i].price);
        getchar(); 
    }

    printf("\n--- Thong tin cac cuon sach ---\n");
    for(int i = 0; i < 3; i++) {
        printf("Ten sach: %s", books[i].title);
        printf("Tac gia: %s", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
        printf("-----------------------------\n");
    }

    return 0;
}

