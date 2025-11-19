#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct Student{
	char name[50];
	int age;
	float grade;
} Student;
void findStudent(Student students[], int n, char searchName[]);

int main() {
    Student students[5];
    char searchName[50];

    for(int i = 0; i < 5; i++) {
        printf("Nhap ten hoc sinh: ");
        fgets(students[i].name, 50, stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);

        getchar();  
    }

    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, 50, stdin);

    findStudent(students, 5, searchName);

    return 0;
}
void findStudent(Student students[], int n, char searchName[]) {
    for(int i = 0; i < n; i++) {
        if(strcmp(students[i].name, searchName) == 0) {
            printf("\n--- Tim thay hoc sinh ---\n");
            printf("Ten: %s", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh!\n");
}
