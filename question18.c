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
	
	int max = 0;
	for(int i = 1; i < 5; i++)
		if(s[i].marks > s[max].marks)
			max = i;


	printf("\nStudent details with highest marks:\n");
	printf("Name: %s\n", s[max].name);
	printf("Roll: %d\n", s[max].roll);
	printf("Marks: %.2f\n", s[max].marks);

	return 0;
}
