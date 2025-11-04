#include <stdio.h>

int bubbleSort(int a[], int n){
	for (int i = 0; i < n - 1; i++) {
		int increase = 0;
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

int binarySearch(int a[], int left, int right, int x){
	while (left <= right) {
		int mid = (left + right) / 2;
		if (a[mid] == x) return mid;
		else if (a[mid] > x) left = mid + 1;
		else right = mid - 1;
	}
	return -1;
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
	
	bubbleSort(a, n);
	
	printf("Mang sau khi sap xep: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	
	int index = binarySearch(a, 0, n, x);
	if (binarySearch(a, 0, n, x) != -1) printf("\nChi so cua phan tu can tim: %d", index);
	else printf("\nKhong tim thay");
	
}

