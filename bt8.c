#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define MAX 100

typedef struct {
    char id[20];
    char name[50];
    float importPrice;
    float sellPrice;
    int quantity;
} Product;

void inputProducts(Product products[], int *n);
void displayProducts(Product products[], int n);
void importProduct(Product products[], int *n, float *revenue);
int findById(Product products[], int n, char id[]);
void updateProduct(Product products[], int n);
void sortProducts(Product products[], int n);
void searchProduct(Product products[], int n);
void sellProduct(Product products[], int n, float *revenue);

int main() {
    Product products[MAX];
    int n = 0;
    float revenue = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va thong tin san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap san pham (them so luong hoac them moi)\n");
        printf("4. Cap nhat thong tin san pham\n");
        printf("5. Sap xep san pham theo gia\n");
        printf("6. Tim kiem san pham theo ten\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1: inputProducts(products, &n); break;
            case 2: displayProducts(products, n); break;
            case 3: importProduct(products, &n, &revenue); break;
            case 4: updateProduct(products, n); break;
            case 5: sortProducts(products, n); break;
            case 6: searchProduct(products, n); break;
            case 7: sellProduct(products, n, &revenue); break;
            case 8: printf("Doanh thu hien tai: %.2f\n", revenue); break;
            case 9: printf("Thoat chuong trinh\n"); break;
            default: printf("Lua chon khong hop le\n");
        }

    } while(choice != 9);

    return 0;
}

void inputProducts(Product products[], int *n) {
    int i;
    printf("Nhap so luong san pham: ");
    scanf("%d", n);
    getchar();

    for(i = 0; i < *n; i++) {
        printf("Nhap ma san pham: ");
        fgets(products[i].id, sizeof(products[i].id), stdin);
        products[i].id[strcspn(products[i].id, "\n")] = 0;

        printf("Nhap ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = 0;

        printf("Gia nhap: ");
        scanf("%f", &products[i].importPrice);

        printf("Gia ban: ");
        scanf("%f", &products[i].sellPrice);

        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();
    }
}

void displayProducts(Product products[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("\nMa: %s", products[i].id);
        printf("\nTen: %s", products[i].name);
        printf("\nGia nhap: %.2f", products[i].importPrice);
        printf("\nGia ban: %.2f", products[i].sellPrice);
        printf("\nSo luong: %d\n", products[i].quantity);
    }
}

int findById(Product products[], int n, char id[]) {
    int i;
    for(i = 0; i < n; i++) {
        if(strcmp(products[i].id, id) == 0) {
            return i;
        }
    }
    return -1;
}

void importProduct(Product products[], int *n, float *revenue) {
    char id[20];
    int quantity;
    float importPrice, sellPrice;
    char name[50];

    printf("Nhap ma san pham: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    int pos = findById(products, *n, id);

    if(pos != -1) {
        printf("San pham da ton tai. Nhap so luong muon them: ");
        scanf("%d", &quantity);
        getchar();

        products[pos].quantity += quantity;
        *revenue -= quantity * products[pos].importPrice;
    } else {
        printf("Nhap ten san pham: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = 0;

        printf("Gia nhap: ");
        scanf("%f", &importPrice);

        printf("Gia ban: ");
        scanf("%f", &sellPrice);

        printf("So luong: ");
        scanf("%d", &quantity);
        getchar();

        strcpy(products[*n].id, id);
        strcpy(products[*n].name, name);
        products[*n].importPrice = importPrice;
        products[*n].sellPrice = sellPrice;
        products[*n].quantity = quantity;

        *revenue -= quantity * importPrice;
        (*n)++;
    }
}

void updateProduct(Product products[], int n) {
    char id[20];
    printf("Nhap ma san pham can cap nhat: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    int pos = findById(products, n, id);

    if(pos == -1) {
        printf("Khong tim thay san pham\n");
        return;
    }

    printf("Nhap ten moi: ");
    fgets(products[pos].name, sizeof(products[pos].name), stdin);
    products[pos].name[strcspn(products[pos].name, "\n")] = 0;

    printf("Gia nhap moi: ");
    scanf("%f", &products[pos].importPrice);

    printf("Gia ban moi: ");
    scanf("%f", &products[pos].sellPrice);

    printf("So luong moi: ");
    scanf("%d", &products[pos].quantity);
    getchar();
}

void sortProducts(Product products[], int n) {
    int i, j;
    Product temp;
    int type;

    printf("Sap xep theo gia (1: tang, 2: giam): ");
    scanf("%d", &type);
    getchar();

    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if((type == 1 && products[i].sellPrice > products[j].sellPrice) ||
               (type == 2 && products[i].sellPrice < products[j].sellPrice)) {
                temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }
}

void searchProduct(Product products[], int n) {
    char name[50];
    int i;

    printf("Nhap ten san pham can tim: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    for(i = 0; i < n; i++) {
        if(strstr(products[i].name, name) != NULL) {
            printf("\nMa: %s", products[i].id);
            printf("\nTen: %s", products[i].name);
            printf("\nGia nhap: %.2f", products[i].importPrice);
            printf("\nGia ban: %.2f", products[i].sellPrice);
            printf("\nSo luong: %d\n", products[i].quantity);
        }
    }
}

void sellProduct(Product products[], int n, float *revenue) {
    char id[20];
    int quantity;

    printf("Nhap ma san pham muon ban: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    int pos = findById(products, n, id);

    if(pos == -1) {
        printf("Khong tim thay san pham\n");
        return;
    }

    if(products[pos].quantity == 0) {
        printf("Het hang\n");
        return;
    }

    printf("Nhap so luong muon ban: ");
    scanf("%d", &quantity);
    getchar();

    if(quantity > products[pos].quantity) {
        printf("Khong du so luong de ban\n");
        return;
    }

    products[pos].quantity -= quantity;
    *revenue += quantity * products[pos].sellPrice;

    printf("Ban thanh cong\n");
}
