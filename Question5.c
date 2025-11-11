#include <stdio.h>

float bill(float foodCost, int people);

int main(){
	float foodCost;
	int people;
	float total;
	printf("Enter Food Cost: ");
	scanf("%f", &foodCost);
	printf("Enter number of people: ");
	scanf("%d", &people);
	total = bill(foodCost,people);
	printf("Total Bill Cost: %.2f", total);
	
	
	
	return 0;
}


float bill(float foodCost, int people){
	float originalCost = foodCost;
	foodCost = 1.08*foodCost;
	if (foodCost> 50){
		foodCost += originalCost*0.15;
	}
	else {
		foodCost += originalCost*0.10;
	}
	
	if (people>6){
		foodCost += originalCost*0.05;
	}
	return foodCost;
}

