#include <stdio.h>
#include <string.h>

struct Date { int day; int month; int year; };
struct Student { char name[40]; int roll; float marks; struct Date dob; };

int main(){
	struct Student s;

	printf("Name: ");
	scanf("%s", s.name);
	printf("Roll: ");
	scanf("%d", &s.roll);
	printf("Marks: ");
	scanf("%f", &s.marks);
	printf("DOB day: ");
	scanf("%d", &s.dob.day);
	printf("DOB month: ");
        scanf("%d", &s.dob.month);
	printf("DOB year: ");
        scanf("%d", &s.dob.year);



	printf("\nStudent details:\n");
	printf("Name: %s\n", s.name);
	printf("Roll: %d\n", s.roll);
	printf("Marks: %.2f\n", s.marks);
	printf("DOB: %d/%d/%d\n", s.dob.day, s.dob.month, s.dob.year);
	return 0;
}

