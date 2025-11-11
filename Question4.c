#include <stdio.h>

float totalCost(float orderAmount, float packageWeight);


int main(){
	float orderAmount, packageWeight, total;
	printf("Enter order amount: ");
	scanf("%f", &orderAmount);
	printf("Enter package weight: ");
	scanf("%f", &packageWeight);
	total = totalCost(orderAmount, packageWeight);
	printf("Total cost: %.2f", total);
	
	
	
	return 0;
}

float totalCost(float orderAmount, float packageWeight){
	float total = orderAmount;
	if (orderAmount>100){
		return total;
	}
	else if (packageWeight <2){
		total += 10;
		return total;
	}
	else if (packageWeight < 5){
		total += 15;
		return total;
	}
	else {
		total += 20;
		return total;
	}
}


