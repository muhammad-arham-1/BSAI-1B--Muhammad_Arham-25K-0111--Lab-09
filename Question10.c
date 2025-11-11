#include <stdio.h>

int main(){
	int grid[3][4] ={
		{1,2,3,4},
		{5,6,7,8},
		{9,10,11,12}
	};
	int i,j;
	int *p = &grid[0][0];
	int *p2 = &grid[1][0];
	
	printf("1. *p = %d\n", *p);
	printf("2. *(p+1) = %d\n", *(p+1));
	printf("3. *(p+3) = %d\n", *(p+3));
	printf("4. *(p2-4) = %d\n", *(p2-4));
	printf("5. *(p2-1) = %d\n", *(p2-1));
	
	printf("--------------------------\n");
	for (i = 0; i < 12; i++){
		if (*(p+i) %3 ==0) printf("%d\n", *(p+i));
	}
	
	return 0;
}
