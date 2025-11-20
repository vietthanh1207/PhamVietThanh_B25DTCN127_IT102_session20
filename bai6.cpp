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
	
	printf("Nhap thong tin sinh vien moi:\n");
	printf("ID: ");
	scanf("%d", &students[count].id);
	printf("Name: ");
	getchar();
	fgets(students[count].name, sizeof(students[count].name), stdin);
	students[count].name[strcspn(students[count].name, "\n")] = 0;
	printf("Age: ");
	scanf("%d", &students[count].age);
	printf("Phone: ");
	scanf("%s", students[count].phoneNumber);
	
	count++;
	
	printf("\n=== Danh sach sinh vien ===\n");
	printf("%-5s | %-20s | %-5s | %-15s\n", "ID", "Name", "Age", "Phone");
	printf("------|----------------------|-------|----------------\n");
	for (int i = 0; i < count; i++) {
		printf("%-5d | %-20s | %-5d | %-15s\n",students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
	}
	
	return 0;
}

