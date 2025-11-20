#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
struct Student {
	char name[50];
	int age;
	char phoneNumber[12];
};

int main(){
	struct Student student1;
	strcpy(student1.name, "Nguyen Van A");
	student1.age = 90;
	strcpy(student1.phoneNumber, "0123456789");
	printf("Name: %s\n", student1.name);
	printf("Age: %d\n", student1.age);
	printf("Phone Number: %s\n", student1.phoneNumber);
	return 0;
}


