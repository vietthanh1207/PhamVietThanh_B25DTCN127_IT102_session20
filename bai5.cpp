#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
} Student;

int main() {
	int find, choice;
    Student students[50] = {
        {1, "Nguyen Van A", 22, "0123456789"},
        {2, "Nguyen Van B", 20, "0234567890"},
        {3, "Nguyen Van C", 18, "0345678901"},
        {4, "Nguyen Van D", 19, "0456789012"},
        {5, "Nguyen Van E", 21, "0567890123"}
    };

    while (1) {
        printf("Muon sua thong tin sinh vien khong? (1: co, 2: khong): ");
        scanf("%d",&choice);
        if (choice==1){
            printf("Nhap id sinh vien muon sua: ");
            scanf("%d",&find);
            if (find<1 || find>5){
                printf("Id khong ton tai\n");
            } else {
                printf("Ten moi: ");
                scanf(" %[^\n]",a[find-1].name);
                printf("Tuoi moi: ");
                scanf(" %d",&a[find-1].age);
                printf("Cap nhat thanh cong\n");
            }
        } else if (choice==2){
            printf("Danh sach sinh vien");
            break;
        } else {
            printf("Nhap lai\n");
        }
    }
    for (int i=0; i<5; i++){
        printf("\nSinh vien %d",i+1);
        printf("\nId: %d",a[i].id);
        printf("\nTen: %s",a[i].name);
        printf("\nTuoi: %d",a[i].age);
        printf("\nSo dien thoai: %s",a[i].phoneNumber);
    }
}
