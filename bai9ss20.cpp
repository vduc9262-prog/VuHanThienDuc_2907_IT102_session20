#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
struct Dish {
    int id;
    char name[50];
    float price;
};

struct Dish menu[100] = {
    {1, "Pho Bo", 55000},
    {2, "Com Ga", 40000},
    {3, "Bun Cha", 60000},
    {4, "Banh Mi", 25000},
    {5, "Cafe Sua", 32000}
};
int n = 5;

void inMenu() {
    printf("\n=== MENU MON AN ===\n");
    for(int i=0; i<n; i++) {
        printf("%d. %s: %.0f VND\n", menu[i].id, menu[i].name, menu[i].price);
    }
}

void themMon() {
    int pos;
    printf("Nhap vi tri chen (0-%d): ", n);
    scanf("%d", &pos);
    if(pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    struct Dish moi;
    printf("Nhap ID: "); scanf("%d", &moi.id);
    getchar();
    printf("Nhap ten mon: "); fgets(moi.name, 50, stdin);
    moi.name[strcspn(moi.name, "\n")] = 0;
    printf("Nhap gia: "); scanf("%f", &moi.price);

    for(int i=n; i>pos; i--) menu[i] = menu[i-1];
    menu[pos] = moi;
    n++;
    printf("Da them mon!\n");
}

void suaMon() {
    int pos;
    printf("Nhap vi tri can sua (0-%d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap ten moi: ");
    getchar();
    fgets(menu[pos].name, 50, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;
    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos].price);
    printf("Da sua mon!\n");
}

void xoaMon() {
    int pos;
    printf("Nhap vi tri can xoa (0-%d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i=pos; i<n-1; i++) menu[i] = menu[i+1];
    n--;
    printf("Da xoa mon!\n");
}

void sapXepGiam() {
    for(int i=0; i<n-1; i++)
        for(int j=i+1; j<n; j++)
            if(menu[i].price < menu[j].price) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
    printf("Da sap xep giam dan theo gia!\n");
}

void sapXepTang() {
    for(int i=0; i<n-1; i++)
        for(int j=i+1; j<n; j++)
            if(menu[i].price > menu[j].price) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
    printf("Da sap xep tang dan theo gia!\n");
}

void timTuyenTinh() {
    char ten[50];
    printf("Nhap ten mon can tim: ");
    getchar();
    fgets(ten, 50, stdin);
    ten[strcspn(ten, "\n")] = 0;
    int dem = 0;
    for(int i=0; i<n; i++)
        if(strstr(menu[i].name, ten)) {
            printf("Tim thay: %d. %s - %.0f VND\n", menu[i].id, menu[i].name, menu[i].price);
            dem++;
        }
    if(dem==0) printf("Khong tim thay!\n");
}

void timNhiPhan() {
    sapXepTang();
    char ten[50];
    printf("Nhap ten mon can tim: ");
    getchar();
    fgets(ten, 50, stdin);
    ten[strcspn(ten, "\n")] = 0;

    int l=0, r=n-1, kq=-1;
    while(l<=r) {
        int m = (l+r)/2;
        int cmp = strcmp(menu[m].name, ten);
        if(cmp == 0) { kq = m; break; }
        if(cmp < 0) l = m+1;
        else r = m-1;
    }
    if(kq != -1)
        printf("Tim thay: %d. %s - %.0f VND\n", menu[kq].id, menu[kq].name, menu[kq].price);
    else
        printf("Khong tim thay!\n");
}

int main() {
    int chon;
    do {
        printf("\n===== QUAN LY MENU MON AN =====\n");
        printf("1. In menu\n");
        printf("2. Them mon\n");
        printf("3. Sua mon\n");
        printf("4. Xoa mon\n");
        printf("5. Sap xep theo gia\n");
        printf("6. Tim kiem theo ten\n");
        printf("7. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        switch(chon) {
            case 1: inMenu(); break;
            case 2: themMon(); break;
            case 3: suaMon(); break;
            case 4: xoaMon(); break;
            case 5:
                printf("a. Giam dan\nb. Tang dan\nChon: ");
                char c; scanf(" %c", &c);
                if(c=='a') sapXepGiam();
                else if(c=='b') sapXepTang();
                break;
            case 6:
                printf("a. Tim tuyen tinh\nb. Tim nhi phan\nChon: ");
                scanf(" %c", &c);
                if(c=='a') timTuyenTinh();
                else if(c=='b') timNhiPhan();
                break;
            case 7: printf("Tam biet!\n"); break;
            default: printf("Sai chuc nang!\n");
        }
    } while(chon != 7);

    return 0;
}
