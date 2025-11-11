#include <stdio.h>

float rentalCost(int rentalDays, float driven);

int main(){
	int rentalDays;
	float driven;
	float cost;
	printf("Enter rental Days: ");
	scanf("%d", &rentalDays);
	printf("Enter kilometers driven: ");
	scanf("%f", &driven);
	
	cost = rentalCost(rentalDays, driven);
	printf("Total Rental Cost: %.2f", cost);
	
	
	return 0;
}

float rentalCost(int rentalDays, float driven){
	float rate = rentalDays*40;
	float temp;
	if (driven >rentalDays*100){
		temp = driven-(rentalDays*100);
		rate += temp*0.25;
	}
	if (rentalDays > 7){
		rate *=0.9;
	}
	return rate;
	
	
}



