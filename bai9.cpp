#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct Dish {
    int id;
    char name[100];
    float price;
};
typedef struct Dish Dish;

Dish menu[100] = {
    {1,"Com Ga",30},
    {2,"Pho Bo",35},
    {3,"Bun Cha",20},
    {4,"Com rang",35},
    {5,"Banh Mi",20}
};


int n = 5;
int choose;

/*------------------- HI?N TH? MENU -------------------*/
void showMenu() {
    printf("\n--------------- MENU ----------------");
    printf("\n1. In menu mon an");
    printf("\n2. Them phan tu o vi tri chi dinh");
    printf("\n3. Sua phan tu o vi tri chi dinh");
    printf("\n4. Xoa phan tu o vi tri chi dinh");
    printf("\n5. Sap xep cac phan tu");
    printf("\n6. Tim kiem theo ten mon an");
    printf("\n7. Thoat");
    printf("\nChon chuc nang: ");
    scanf("%d", &choose);
}

void chuc_nang1() {
    printf("\n-------------- THUC DON ---------------");
    for (int i = 0; i < n; i++) {
        printf("\n%d. %s : %.1f", menu[i].id, menu[i].name, menu[i].price);
    }
}

void chuc_nang2() {
    int pos;
    printf("\nNhap vi tri muon them (0 -> %d): ", n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = n; i > pos; i--) {
        menu[i] = menu[i - 1];
    }

    printf("Nhap ten mon an: ");
    fgets(menu[pos].name, 100, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;

    printf("Nhap gia: ");
    scanf("%f", &menu[pos].price);

    for (int i = 0; i <= n; i++) {
        menu[i].id = i + 1;
    }

    n++;
    printf("Them thanh cong!\n");
}

void chuc_nang3() {
    int pos;
    printf("\nNhap vi tri muon sua (0 -> %d): ", n - 1);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap ten moi: ");
    fgets(menu[pos].name, 100, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;

    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos].price);

    printf("Sua thanh cong!\n");
}

void chuc_nang4() {
    int pos;
    printf("\nNhap vi tri muon xoa (0 -> %d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < n - 1; i++) {
        menu[i] = menu[i + 1];
    }

    n--;

    for (int i = 0; i < n; i++) {
        menu[i].id = i + 1;
    }

    printf("Xoa thanh cong!\n");
}

void sortAscending() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (menu[j].price > menu[j + 1].price) {
                Dish temp = menu[j];
                menu[j] = menu[j + 1];
                menu[j + 1] = temp;
            }
        }
    }
}

void sortDescending() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (menu[j].price < menu[j + 1].price) {
                Dish temp = menu[j];
                menu[j] = menu[j + 1];
                menu[j + 1] = temp;
            }
        }
    }
}

void chuc_nang5() {
    char t;
    getchar();
    printf("\na. Giam dan theo price");
    printf("\nb. Tang dan theo price");
    printf("\nChon: ");
    scanf("%c", &t);

    if (t == 'a') {
        sortDescending();
        printf("\nSap xep giam dan thanh cong!\n");
    } else if (t == 'b') {
        sortAscending();
        printf("\nSap xep tang dan thanh cong!\n");
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

int linearSearch(char key[]) {
    for (int i = 0; i < n; i++) {
        if (strcasecmp(menu[i].name, key) == 0)
            return i;
    }
    return -1;
}

int binarySearch(char key[]) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcasecmp(menu[mid].name, key);

        if (cmp == 0) return mid;
        else if (cmp > 0) right = mid - 1;
        else left = mid + 1;
    }
    return -1;
}

void chuc_nang6() {
    char key[100], c;
    getchar();
    printf("\nNhap ten mon an muon tim: ");
    fgets(key, 100, stdin);
    key[strcspn(key, "\n")] = 0;

    printf("\na. Tim kiem tuyen tinh");
    printf("\nb. Tim kiem nhi phan");
    printf("\nChon: ");
    scanf("%c", &c);

    int pos;
    if (c == 'a') {
        pos = linearSearch(key);
    } else if (c == 'b') {
        sortAscending();  
        pos = binarySearch(key);
    } else {
        printf("Lua chon khong hop le!\n");
        return;
    }

    if (pos == -1) {
        printf("Khong tim thay mon an!\n");
    } else {
        printf("\nTim thay tai vi tri %d: %s - %.1f\n", pos, menu[pos].name, menu[pos].price);
    }
}

int main() {
    do {
        showMenu();
        switch (choose) {
            case 1: chuc_nang1(); break;
            case 2: chuc_nang2(); break;
            case 3: chuc_nang3(); break;
            case 4: chuc_nang4(); break;
            case 5: chuc_nang5(); break;
            case 6: chuc_nang6(); break;
            case 7: printf("Thoat!\n"); return 0;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choose != 7);

    return 0;
}

