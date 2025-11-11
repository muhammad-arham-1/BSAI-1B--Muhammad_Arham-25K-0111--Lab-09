#include <stdio.h>

float averageMarks(float s1, float s2, float s3);

int main(){
	float avg;
	float s1, s2, s3;
	printf("Enter marks for subject 1: ");
	scanf("%f", &s1);
	printf("Enter marks for subject 2: ");
	scanf("%f", &s2);
	printf("Enter marks for subject 3: ");
	scanf("%f", &s3);
	avg = averageMarks(s1,s2,s3);
	printf("Average = %.2f", avg);
	return 0;
}

float averageMarks(float s1, float s2, float s3){

	
	float average = (s1+s2+s3)/3;
	if (average>=50){
		if (s1 >= 40){
			if (s2 >= 40){
				if(s3 >= 40){
					printf("PASS\n");
					return average;
				}
				else {
					printf("FAIL.\nReason: subject 3 marks less than 40\n");
					return average;
				}
			}
			else {
				printf("FAIL.\nReason: subject 2 marks less than 40\n");
				return average;
			}
		}
		else {
			printf("FAIL.\nReason: subject 3 marks less than 40\n");
			return average;
		}
	}
	else {
		printf("FAIL\nReason: average is less than 50\n");
		return average;
	}
	
}
