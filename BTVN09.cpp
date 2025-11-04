#include <stdio.h>

int bubbleSort(int a[], int n){
	int increase = 0;
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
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
	
	int x;
	scanf("%d", &x);
	int index = x -1;
	
	printf("Gia cua san pham voi ma ID %d: %d\n", index + 1, a[index]);
	
	bubbleSort(a, n);
	printf("Danh sach gia san pham sau khi sap xep: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	
	return 0;
	
}

