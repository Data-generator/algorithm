#include <stdio.h>

int main(void) {

	int A, B;

	scanf("%d%d", &A, &B);
	printf("%.16Lf", (long double)A / (long double)B);

	return 0;
}