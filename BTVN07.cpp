#include <stdio.h>

int binarySearch(int a[], int left, int right, int x) {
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
	
	int index = binarySearch(a, 0, n, x);
	if (binarySearch(a, 0, n, x) != -1) printf("%d", index);
	else printf("Khong tim thay");
	
	return 0;

}

