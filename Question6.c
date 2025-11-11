#include <stdio.h>

float tax(float *grossIncome);

int main(){
	float grossIncome;
	float taxAmount;
	printf("Enter Gross Income: ");
	scanf("%f", &grossIncome);
	taxAmount= tax(&grossIncome);
	printf("Tax Amount: %.2f\nNet Income = %.2f", taxAmount, grossIncome);
	
	
	return 0;
}

float tax(float *grossIncome){
	float original = *grossIncome;
	float temp;
	float tax =0;
	if (original >0 && original <=20000) tax =0;
	else if (original <=50000){
		original -= 20000;
		tax = original*0.1;
	}
	else{
		temp = original;
		while(temp>50000){
			temp -=1;
		}
		temp -= 20000;
		tax += temp*0.1;
		original -=50000;
		tax += original*0.2;
	}
	*grossIncome -= tax;
	return tax; 
	
}







