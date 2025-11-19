#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct Book{
    char id[20];
    char title[100];
    char author[50];
    float price;
    char category[50];
} Book;

void inputBooks(Book books[], int *n);
void displayBooks(Book books[], int n);
void insertBook(Book books[], int *n);
void deleteById(Book books[], int *n);
void updateBook(Book books[], int n);
void sortBooks(Book books[], int n);
void searchByName(Book books[], int n);

int main() {
    Book books[100];
    int n = 0, choice;

    while (1) {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach\n");
        printf("6. Sap xep sach theo gia\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputBooks(books, &n); break;
            case 2: displayBooks(books, n); break;
            case 3: insertBook(books, &n); break;
            case 4: deleteById(books, &n); break;
            case 5: updateBook(books, n); break;
            case 6: sortBooks(books, n); break;
            case 7: searchByName(books, n); break;
            case 8: return 0;
            default: printf("Lua chon khong hop le!\n");
        }
    }
}

void inputBooks(Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\nNhap ma sach: ");
        fgets(books[i].id, 20, stdin);

        printf("Nhap ten sach: ");
        fgets(books[i].title, 100, stdin);

        printf("Nhap tac gia: ");
        fgets(books[i].author, 50, stdin);

        printf("Nhap gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("Nhap the loai: ");
        fgets(books[i].category, 50, stdin);
    }
}

void displayBooks(Book books[], int n) {
    if (n == 0) {
        printf("\nDanh sach rong!\n");
        return;
    }

    printf("\n--- DANH SACH SACH ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nMa sach: %s", books[i].id);
        printf("Ten sach: %s", books[i].title);
        printf("Tac gia: %s", books[i].author);
        printf("Gia tien: %.2f\n", books[i].price);
        printf("The loai: %s", books[i].category);
    }
}

void insertBook(Book books[], int *n) {
    int pos;
    Book newBook;

    printf("Nhap vi tri muon them (0 - %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("\nNhap ma sach: ");
    fgets(newBook.id, 20, stdin);

    printf("Nhap ten sach: ");
    fgets(newBook.title, 100, stdin);

    printf("Nhap tac gia: ");
    fgets(newBook.author, 50, stdin);

    printf("Nhap gia tien: ");
    scanf("%f", &newBook.price);
    getchar();

    printf("Nhap the loai: ");
    fgets(newBook.category, 50, stdin);

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    books[pos] = newBook;
    (*n)++;

    printf("Them thanh cong!\n");
}

void deleteById(Book books[], int *n) {
    char id[20];
    int found = -1;

    getchar();
    printf("Nhap ma sach muon xoa: ");
    fgets(id, 20, stdin);

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay ma sach!\n");
        return;
    }

    for (int i = found; i < *n - 1; i++) {
        books[i] = books[i + 1];
    }
    (*n)--;

    printf("Xoa thanh cong!\n");
}

void updateBook(Book books[], int n) {
    char id[20];
    int found = -1;

    getchar();
    printf("Nhap ma sach can cap nhat: ");
    fgets(id, 20, stdin);

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sach!\n");
        return;
    }

    printf("Nhap ten moi: ");
    fgets(books[found].title, 100, stdin);

    printf("Nhap tac gia moi: ");
    fgets(books[found].author, 50, stdin);

    printf("Nhap gia tien moi: ");
    scanf("%f", &books[found].price);
    getchar();

    printf("Nhap the loai moi: ");
    fgets(books[found].category, 50, stdin);

    printf("Cap nhat thanh cong!\n");
}

void sortBooks(Book books[], int n) {
    int opt;
    printf("1. Tang dan\n2. Giam dan\nChon: ");
    scanf("%d", &opt);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((opt == 1 && books[i].price > books[j].price) ||
                (opt == 2 && books[i].price < books[j].price)) {
                Book tmp = books[i];
                books[i] = books[j];
                books[j] = tmp;
            }
        }
    }

    printf("Sap xep thanh cong!\n");
}

void searchByName(Book books[], int n) {
    char name[100];
    int found = 0;

    getchar();
    printf("Nhap ten sach can tim: ");
    fgets(name, 100, stdin);

    printf("\n--- KET QUA TIM KIEM ---\n");
    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].title, name) == 0) {
            printf("\nMa sach: %s", books[i].id);
            printf("Ten sach: %s", books[i].title);
            printf("Tac gia: %s", books[i].author);
            printf("Gia: %.2f\n", books[i].price);
            printf("The loai: %s", books[i].category);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay sach!\n");
    }
}
