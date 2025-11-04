#include <stdio.h>

int linearSearch(int a[], int n, int x){
	int count = 0, flag = 1;
	for (int i = 0; i < n; i++) {
		if (a[i] == x) {
			count++;
			flag = 1;
		} else flag = 0;
	}
	if (flag == 1) return count;
	else return -1;
}

int main(){
	
	int n;
	printf("n = ");
	scanf("%d", &n);
	int a[n];
	
	printf("arr = ");
	for (int i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	
	int x; 
	printf("value = ");
	scanf("%d", &x);
	
	int count = linearSearch(a, n, x);
	
	if (linearSearch(a, n, x) != -1) printf("%d", count);
	else printf("Khong tim thay");
	
	return 0;
	
}

