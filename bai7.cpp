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

int main(){
	Student students[50] = {
		{1, "Nguyen Van A", 22, "0123456789"},
		{2, "Nguyen Van B", 20, "0234567890"},
		{3, "Nguyen Van C", 18, "0345678901"},
		{4, "Nguyen Van D", 19, "0456789012"},
		{5, "Nguyen Van E", 21, "0567890123"}
	};
	
	int count = 5;
	
	int deleteId;
	printf("Nhap ID sinh vien can xoa: ");
	scanf("%d", &deleteId);
	
	int foundIndex = -1;
	for (int i = 0; i < count; i++) {
		if (students[i].id == deleteId) {
			foundIndex = i;
			break;
		}
	}
	
	if (foundIndex == -1) {
		printf("Sinh vien voi ID %d khong ton tai!\n\n", deleteId);
	} else {
		for (int i = foundIndex; i < count - 1; i++) {
			students[i] = students[i + 1];
		}
		count--;
		printf("\nXoa sinh vien thanh cong!\n");
	}
	
	printf("--------- Danh sach sinh vien sau khi xoa ---------\n");
	printf("%-5s | %-20s | %-5s | %-15s\n", "ID", "Name", "Age", "Phone");
	for (int i = 0; i < count; i++) {
		printf("%-5d | %-20s | %-5d | %-15s\n", students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
	}
	
	return 0;
}
