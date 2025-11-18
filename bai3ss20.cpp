#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <string.h>

struct SinhVien {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien ds[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("\n--- Nhap sinh vien thu %d ---\n", i);
        
        printf("Ho ten: ");
        fgets(ds[i].name, 50, stdin);
        ds[i].name[strcspn(ds[i].name, "\n")] = 0;
        
        printf("Tuoi: ");
        scanf("%d", &ds[i].age);
        
        printf("So dien thoai: ");
        scanf("%s", ds[i].phoneNumber);
        
        getchar();
    }

    printf("\n=== DANH SACH 5 SINH VIEN ===\n");
    for(i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i+1);
        printf("Ho ten       : %s\n", ds[i].name);
        printf("Tuoi         : %d\n", ds[i].age);
        printf("So dien thoai: %s\n", ds[i].phoneNumber);
    }

    return 0;
}
