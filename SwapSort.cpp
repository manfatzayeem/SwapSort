#include<stdio.h>
#include<math.h>
#include<conio.h>
int main() {
	int a[] = {3,1,5,4};
	int temp;
	int length = sizeof(a)/sizeof(a[0]);
	printf("Number of elements %d\n", length);
	printf("original Array\n");
	for (int i = 0; i < length; i++) {
		printf("%d\t", a[i]);
	}
	for (int i = 0; i < length-1; i++) {
		if (a[i] > a[i + 1]) {
			temp = a[i];
			a[i] = a[i + 1];
			a[i + 1] = temp;
		}
		
	}
	printf("\nSorted Array:\n");
	for (int i = 0; i < length; i++) {
		printf("%d\t", a[i]);
	}

	
	printf("");
}