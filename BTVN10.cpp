#include <stdio.h>

void selectionSort(int a[], int n){
	for (int i = 0; i < n - 1; i++) {
		int k = i;
		for (int j = i + 1; j < n; j ++) {
			if (a[k] > a[j]) {
				k = j;
			}
		}
		if (k != i) {
			int temp = a[k];
			a[k] = a[i];
			a[i] = temp;
		}
	}
}

int linearSearch(int a[], int n){
	int min = a[0];
	for (int i = 0; i < n; i++) {
		if (a[i] < min) {
			min = a[i];
		} 
	}
	return min;
}

int binarySearch(int a[], int left, int right, int x){
	while (left <= right) {
		int mid = (left + right) / 2;
		if (a[mid] == x) return mid;
		else if (a[mid] < x) left = mid + 1;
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
	
	int result = linearSearch(a, n);
	printf("So nguyen nho nhat trong mang la: %d", result);
	
	printf("\nMang sau khi sap xep theo thu tu tang dan: ");
	selectionSort(a, n);
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	
	int  index = binarySearch(a, 0, n, x);
	if (binarySearch(a, 0, n, x) != -1) {
		printf("\nPhan tu %d co chi so %d trong mang da sap xep.", x, index);
	} else printf("\nKhong tim thay");
}

