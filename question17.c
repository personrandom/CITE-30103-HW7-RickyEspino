#include <stdio.h>
#include <string.h>

struct Student { char name[40]; int roll; float marks; };

int main(){
	struct Student s[5];

	for(int i = 0; i < 5; i++){
		printf("Student %d name: ", i+1);
		scanf("%s", s[i].name);
		printf("Student %d roll: ", i+1);
		scanf("%d", &s[i].roll);
		printf("Student %d marks: ", i+1);
		scanf("%f", &s[i].marks);
		printf("\n");
	}

	for(int i = 0; i < 5; i++){
		printf("\nStudent %d details:\n", i+1);
		printf("Name: %s\n", s[i].name);
		printf("Roll: %d\n", s[i].roll);
		printf("Marks: %.2f\n", s[i].marks);
	}

	return 0;
}
