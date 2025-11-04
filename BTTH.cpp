#include <stdio.h>
#include <stdlib.h>

int linearSearch(int a[], int n, int x){
	for (int i = 0; i < n; i++) {
		if (a[i] == x) return i;
	}
	return -1;
}

void bubbleSort(int a[], int n){
	for (int i = 0; i < n - 1; i++){
		int increase = 0;
		for (int j = 0; j < n - i - 1; j++){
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
	
	const int max = 100;
	int a[max], n = 0, x;
	int choose;
	int pos;
	int index;
	
	do {
		printf("=========QUAN LY DANH SACH SO NGUYEN=========\n");
		printf("|1. Them phan tu vao vi tri bat ky          |\n");
		printf("---------------------------------------------\n");
		printf("|2. Xoa phan tu o vi tri bat ky             |\n");
		printf("---------------------------------------------\n");
		printf("|3. Cap nhat gia tri tai vi tri bat ky      |\n");
		printf("---------------------------------------------\n");
		printf("|4. Tim kiem phan tu trong mang             |\n");
		printf("---------------------------------------------\n");
		printf("|5. Hien thi mang                           |\n");
		printf("---------------------------------------------\n");
		printf("|6. Sap xep mang (Bubble Sort)              |\n");
		printf("---------------------------------------------\n");
		printf("|7. Thoat                                   |\n");
		printf("=============================================\n");
		printf("Moi ban nhap lua chon: ");
		scanf("%d", &choose);
		
		switch (choose) {
			case 1:
				if (n >= max) printf("Mang da day");
				else {
					printf("Nhap gia tri can chen: ");
					scanf("%d", &x);
					printf("Nhap vi tri can chen: ");
					scanf("%d", &pos);
					if (pos >= 0 && pos <= n) {
						for (int i = n; i > pos; i--) {
							a[i] = a[i - 1];
						}
						a[pos] = x;
						n++;
					} else printf("Vi tri can them khong hop le !\n");
				}
				break;
			case 2:
				printf("Nhap vi tri can xoa phan tu: ");
				scanf("%d", &pos);
				if (pos >= 0 && pos < n) {
					for (int i = pos; i < n - 1; i++) {
						a[i] = a[i + 1];
					}
					n--;
				} else printf("Vi tri xoa khong hop le\n");
				break;
			case 3:
				printf("Nhap chi so phan tu can cap nhat: ");
				scanf("%d", &pos);
				printf("Nhap phan muon cap nhat: ");
				scanf("%d", &x);
				if (pos >= 0 && pos < n) {
					a[pos] = x;
				} else printf("Chi so khong hop le !\n");
				break;
			case 4:
				printf("Nhap phan tu muon tim kiem: ");
				scanf("%d", &x);
				index = linearSearch(a, n, x);
				if (linearSearch(a, n, x) != -1) printf("Phan tu %d co chi so %d\n", x, index);
				else printf("Khong tim thay");
				break;
			case 5:
				printf("Mang vua nhap la:\n");
				for (int i = 0; i < n; i++) {
					printf("%d ", a[i]);
				}
				printf("\n");
				break;
			case 6:
				bubbleSort(a, n);
				for (int i = 0; i < n; i++) {
					printf("%d ", a[i]);
				}
				printf("\n");
				break;
			case 7:
				exit(0);
			default:
				printf("Lua chon khong hop le, xin vui long chon lai !\n");
		}
		
	} while (1);
	
}

