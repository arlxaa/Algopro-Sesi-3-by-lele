#include <stdio.h>

int main (){
	double total, ph, md, pu;
	scanf("%lf %lf %lf", &ph, &md, &pu);
	

	total = (((20 * ph)+(30 * md) + (50 * pu))/100);
	printf("%.2lf\n", total);
	
}
