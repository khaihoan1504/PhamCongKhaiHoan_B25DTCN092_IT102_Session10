#include <stdio.h>

int bubbleSort(int a[], int n){
	for (int i = 0; i < n - 1; i++) {
		int increase = 0;
		for (int j = 0; j < n - i -1; j++) {
			if (a[j] > a[j + 1]) {
				int temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp; 
				increase = 1;
			}
		}
		if (increase == 0) break;
	}
}

int main(){
	
	int n;
	scanf("%d", &n);
	int a[n];
	
	for (int i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	
	bubbleSort(a, n);
	
	printf("Mang sau khi sap xep theo thu tu tang dan:\n");
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	
	return 0;
	
}

