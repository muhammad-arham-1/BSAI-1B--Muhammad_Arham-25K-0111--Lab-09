#include <stdio.h>


int main(){
	int a =100, b = 200, c = 300;
	int *p1 = &a, *p2 = &b, *p3 = &c, *temp;
	p1 = &b;
	p2 = &c;
	p3 = &a;
	
	*p1 += 10;
	*p2 -= 20;
	*p3 *= 2;
	
	
	p1 = &c;
	p3 = &a;
	p2 = &b;
	
	*p1 += 20;
	*p2 -= 40;
	*p3 *= 4;
	
	printf("a = %d\n", a);
	printf("b = %d\n", b);
	printf("c = %d\n", c);
	
	
	return 0;
}




