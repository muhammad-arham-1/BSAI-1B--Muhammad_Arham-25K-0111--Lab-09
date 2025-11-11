#include <stdio.h>
float processTransaction(float *remainingLimit,float *transactionAmount, float *transactionLimit);

int main(){
	float limit = 5000;
	float remainingLimit, transactionAmount;
	remainingLimit = processTransaction(&remainingLimit,&transactionAmount,&limit);
	printf("Remaining limit = %.2f", remainingLimit);
	return 0;
}

float processTransaction(float *remainingLimit,float *transactionAmount, float *transactionLimit){
	printf("Enter current limit: ");
	scanf("%f", remainingLimit);
	printf("Enter transaction Amount: ");
	scanf("%f", transactionAmount);
	if (*transactionAmount > *transactionLimit){
		printf("Error. Transaction limit of 5000 exceeded\n");
		return *remainingLimit;
	}
	if (*transactionAmount <= *remainingLimit){
		printf("Transaction Approved\n");
		return (*remainingLimit - *transactionAmount);
	}
	else {
		printf("Transaction Declined\n");
		return *remainingLimit;
	}
}
