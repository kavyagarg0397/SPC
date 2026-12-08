#include <stdio.h>
int main() {
	int  i;
	int first[]={1,2,3,4,5};
    int second[]={2,3,4,5,6};
	printf("Sum of the arrays: ");
	for (i = 0; i < 5; i++) {
		first[i] += second[i];
		printf("%d ,", first[i]);
	}

	printf("\n");
	return 0;
}