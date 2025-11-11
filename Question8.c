#include <stdio.h>

int main(){
	int ptr[7] = {10, 20, 30, 40, 50, 60, 70};
	int *p = ptr;
	printf("=== Pointer Array Operations ===\n");
	printf("1. *ptr: %d\n", *p);
	printf("2. *(ptr+3): %d\n", *(p + 3));
	printf("3. ptr[2]: %d\n", ptr[2]);
	p = p + 4;
	printf("4. After ptr + 4: %d\n", *p);
	printf("5. ptr[1]: %d\n", *(p + 1));
	int *p2 = &ptr[5];
	printf("6. *ptr2: %d\n", *p2);
	printf("7. ptr2[-2]: %d\n", *(p2-2));
	

	
	
	return 0;
}
