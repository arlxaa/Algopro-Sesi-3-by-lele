#include <stdio.h>

int main (){
	long long int total = 0;
	int base = 100;
	int bonus = 50;
	int nHits;
	
	scanf("%d", &nHits);
	
	if (nHits == 1){
		printf("%d\n", base);
	} else if (nHits > 1){
		for (int i = 0; i < nHits; i++){
			total += base + (i * bonus);
		}
		printf("%lld\n", total);
	}
	
}
