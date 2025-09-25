/*Write a C program that:
1. Accepts name (string), age (integer), and marks (float) from the user using scanf.
2. Displays the entered details using printf.
3. Prints the average of two marks entered by the user.
4. Prints results in a well-formatted output.*/

#include<stdio.h>
int main(){
	char name[20];
	int age;
	float mark1,mark2,average;
	
	printf("Enter your name:");
	scanf("%s",&name);
	
	printf("Enter your age:");
	scanf("%d",&age);
	
	printf("Enter first mark:");
	scanf("%f",&mark1);
	
	printf("Enter second mark:");
	scanf("%f",&mark2);
	
	average=(mark1+mark2)/2;
	
	printf("\n-----STUDENTS DETAILS-----\n");
	printf("Name   :%s\n",name);
	printf("Age    :%d\n",age);
	printf("Mark 1 :%.2f\n",mark1);
	printf("Mark 2 :%.2f\n",mark2);
	printf("Average:%.2f\n",average);
	
	return 0;
}