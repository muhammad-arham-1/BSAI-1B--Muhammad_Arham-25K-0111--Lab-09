#include <stdio.h>

int analyseTemp(int temprature);

int main(){
	int temp;
	int code;
	printf("Enter tempraure in celcius: ");
	scanf("%d", &temp);
	
	code = tempCodes(temp);
	switch(code){
		case 1: 
			printf("HEAT ALERT");
			break;
		case 2: 
			printf("COLD ALERT");
			break;
		case 3: 
			printf("COMFORT ZONE");
			break;
		case 4: 
			printf("NORMAL CONDITIONS");
			break;
	}
	
	
	return 0;
}

int tempCodes(int temprature){
	if (temprature > 35) return 1;
	else if (temprature < 10) return 2;
	else if (temprature >15 && temprature <25) return 3;
	else return 4;	
	
}




