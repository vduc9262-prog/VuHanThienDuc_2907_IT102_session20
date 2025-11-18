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

    int id_xoa;
    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &id_xoa);

    int i, tim_thay = -1;
    for(i = 0; i < n; i++) {
        if(ds[i].id == id_xoa) {
            tim_thay = i;
            break;
        }
    }

    if(tim_thay == -1) {
        printf("Khong tim thay sinh vien co ID = %d\n", id_xoa);
    } else {
        for(i = tim_thay; i < n-1; i++) {
            ds[i] = ds[i+1];
        }
        n--;
        printf("Da xoa sinh vien co ID = %d\n", id_xoa);
    }

    printf("\nDanh sach con lai (%d sinh vien):\n", n);
    for(i = 0; i < n; i++) {
        printf("%d - %s - %d - %s\n", 
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }

    return 0;
}
