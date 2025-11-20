#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
	int id;
	char name[50];
	int age;
	char phoneNumber[15];
} Student;

int main() {
    Student students[50];
	int n = 5;
	
	for (int i = 0; i < n; i++) {
		students[i].id = i + 1;
		
		printf("Sinh vien %d:\n", i + 1);
		
		printf("Ten: ");
		fgets(students[i].name, sizeof(students[i].name), stdin);
		students[i].name[strcspn(students[i].name, "\n")] = '\0';
		
		printf("Tuoi: ");
		scanf("%d", &students[i].age);
		
		printf("So dien thoai: ");
		scanf("%s", students[i].phoneNumber);
		getchar();
		
		printf("\n");
	}
	
	printf("\n-------- Thong tin sinh vien --------\n");
	for (int i = 0; i < n; i++) {
		printf("ID: %d\n", students[i].id);
		printf("Ten: %s\n", students[i].name);
		printf("Tuoi: %d\n", students[i].age);
		printf("So dien thoai: %s\n\n", students[i].phoneNumber);
	}
	return 0;
}

