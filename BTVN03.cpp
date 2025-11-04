#include <stdio.h>

int linearSearch(int a[], int n, int x){
	for (int i = 0; i < n; i++) {
		if (a[i] == x) return i;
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
	
	int index = linearSearch(a, n, x);

	if (linearSearch(a, n, x) != -1) {
		printf("%d", index);
	} else printf("Khong tim thay");
	
	return 0;
	
}
