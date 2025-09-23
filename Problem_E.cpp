#include <stdio.h>

int main (){
	double x, y, z;
	scanf("%lf %lf", &x, &y);
	
	z = y/x*100;
	printf("%.4lf%%\n", z);	
}
