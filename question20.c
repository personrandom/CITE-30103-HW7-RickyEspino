#include <stdio.h>
#include <string.h>

struct Student { char name[40]; int roll; float marks; };

void printStudent(struct Student s){
	printf("\nStudent details:\n");
        printf("Name: %s\n", s.name);
        printf("Roll: %d\n", s.roll);
        printf("Marks: %.2f\n", s.marks);
}

int main(){
	struct Student s;

	printf("Name: ");
	scanf("%s", s.name);
	printf("Roll: ");
	scanf("%d", &s.roll);
	printf("Marks: ");
	scanf("%f", &s.marks);
	
	printStudent(s);
	return 0;
}
