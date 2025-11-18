#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien ds[50];
    int i;

    printf("=== NHAP THONG TIN 5 SINH VIEN ===\n");
    for(i = 0; i < 5; i++) {
        ds[i].id = i + 1;   // T? d?ng gán ID t? 1 d?n 5

        printf("\nSinh vien thu %d (ID: %d)\n", i+1, ds[i].id);
        
        printf("Ho ten: ");
        fgets(ds[i].name, 50, stdin);
        ds[i].name[strcspn(ds[i].name, "\n")] = 0;
        
        printf("Tuoi: ");
        scanf("%d", &ds[i].age);
        
        printf("So dien thoai: ");
        scanf("%s", ds[i].phoneNumber);
        
        getchar();  // Xóa ký t? \n còn l?i sau scanf
    }

    printf("\n\n=== DANH SACH SINH VIEN DA NHAP ===\n");
    for(i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i+1);
        printf("ID           : %d\n", ds[i].id);
        printf("Ho ten       : %s\n", ds[i].name);
        printf("Tuoi         : %d\n", ds[i].age);
        printf("So dien thoai: %s\n", ds[i].phoneNumber);
    }

    return 0;
}
