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
    struct SinhVien ds[50] = {
        {1, "Nguyen Van A", 20, "0901234567"},
        {2, "Tran Thi B",   19, "0912345678"},
        {3, "Le Van C",     21, "0923456789"},
        {4, "Pham Thi D",   20, "0934567890"},
        {5, "Hoang Van E",  22, "0945678901"}
    };
    int n = 5;

    int pos;
    struct SinhVien sv;

    printf("Nhap vi tri can chen (0-%d): ", n);
    scanf("%d", &pos);
    if(pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    printf("Nhap ID: ");
    scanf("%d", &sv.id);
    getchar();
    printf("Nhap ho ten: ");
    fgets(sv.name, 50, stdin);
    sv.name[strcspn(sv.name, "\n")] = 0;
    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);
    printf("Nhap so dien thoai: ");
    scanf("%s", sv.phoneNumber);

    for(int i = n; i > pos; i--) {
        ds[i] = ds[i-1];
    }
    ds[pos] = sv;
    n++;

    printf("\nDanh sach sau khi chen:\n");
    for(int i = 0; i < n; i++) {
        printf("%d - %s - %d - %s\n", ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }

    return 0;
}
