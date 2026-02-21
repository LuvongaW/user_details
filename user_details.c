#include <stdio.h>
int main(){
	char name[50];
	int age;
	float height;
	printf("----PROGRAM TO CAPTURE USER DETAILS----\n");
	printf("Enter Your Name:\n");
	fgets(name, sizeof(name),stdin);
	printf("Enter Your Age:\n");
	scanf("%d",&age);
	printf("Enter Your Height(eg 6.1):\n");
	scanf("%f",&height);
	printf("---User Details---\n");
	printf("Name:%s",name);
	printf("Age:%d\n",age);
	printf("Height:%.2f\n",height);
	return 0;
}