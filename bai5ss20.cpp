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
        {2, "Tran Thi B",    19, "0912345678"},
        {3, "Le Van C",      21, "0923456789"},
        {4, "Pham Thi D",    20, "0934567890"},
        {5, "Hoang Van E",   22, "0945678901"}
    };

    int i;
    for(i = 0; i < 5; i++) {
        printf("ID: %d | Ho ten: %-15s | Tuoi: %d | SDT: %s\n",
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }

    return 0;
}
