#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
struct SinhVien {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien sv1;
    
    strcpy(sv1.name, "Nguyen Van A");
    sv1.age = 20;
    strcpy(sv1.phoneNumber, "0901234567");
    
    printf("Ho ten       : %s\n", sv1.name);
    printf("Tuoi         : %d\n", sv1.age);
    printf("So dien thoai: %s\n", sv1.phoneNumber);
    
    return 0;
}
