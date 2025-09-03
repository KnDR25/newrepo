#include <stdio.h>

int main() {
	int numbers[] = {1, 2, 3, 4, 5};
	int sum = 0;
	int length = 5
	
	for (int i = 0; i< length; i++){
		sum+= numbers[i];
	}
	
	printf("sum is: %d\n", sum);
	return 0;
}
