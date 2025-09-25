/*Write a C program that:
1. Uses keywords like int, float, char, return, if.
2. Declares variables with meaningful identifiers (studentName, marks, average).
3. Defines a constant PI = 3.14.
4. Uses variables of different data types and prints them.
5. Adds a small logic using if to check whether marks are greater than 50.*/


#include<stdio.h>
#define PI 3.14
int main(){
	char studentName[20]="Nevethaa";
	int marks = 85;
	float average = 82.5;
	
	printf("Student Name:%s\n",studentName);
	printf("Mark:%d\n",marks);
	printf("Average:%.2f\n",average);
	printf("PI value:%.2f\n",PI);
	
	if(marks>50)
		printf("Result is pass\n");
	else
		printf("Result is fail\n");
		
	return 0;
	
	
}