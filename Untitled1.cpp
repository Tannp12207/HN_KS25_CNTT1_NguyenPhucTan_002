#include <stdio.h>
#include <stdlib.h>

int main(){
	// Khai bao cac bien
	int i, j, n, choice, sortChoice;
	int sum, min, max, temp, valueInsert;
	int valueSearch, found, left, right, mid;
	int currentIndex = 0; // Chi so nho nhat cua phan tu chua duoc khoi tao
	int isSorted = 0; // Danh dau trang thai sap xep
	
	// Khai bao mang
	int numbers[100];
	
	do{
		printf("\n**************MENU***************");
		printf("\n1. Nhap gia tri phan tu");
		printf("\n2. In cac phan tu");
		printf("\n3. Tong va trung binh cong cac phan tu");
		printf("\n4. Phan tu lon nhat va nho nhat");
		printf("\n5. Sap xep mang");
		printf("\n6. Tim kiem phan tu");
		printf("\n7. Thoat");
		printf("\nLua chon cua ban: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Nhap so phan tu can nhap: ");
				scanf("%d", &n);
				for(i = 0; i < n; i++){
					printf("numbers[%d] = ", currentIndex);
					scanf("%d", &numbers[currentIndex]);
					currentIndex++;
				}
				break;
				
			case 2:
				printf("Cac phan tu trong mang la:\n");
				for(i = 0; i < currentIndex; i++){
					printf("%d\t", numbers[i]);
				}
				printf("\n");
				break;
				
			case 3:
				sum = 0;
				for(i = 0; i < currentIndex; i++){
					sum += numbers[i];
				}
				printf("Tong cac phan tu: %d\n", sum);
				printf("Trung binh cong: %.2f\n", (float)sum / currentIndex);
				break;
				
			case 4:
				min = numbers[0];
				max = numbers[0];
				for(i = 1; i < currentIndex; i++){
					if(numbers[i] < min){
						min = numbers[i];
					}
					if(numbers[i] > max){
						max = numbers[i];
					}
				}
				printf("Gia tri lon nhat: %d\n", max);
				printf("Gia tri nho nhat: %d\n", min);
				break;
				
			case 5:
				printf("\n1. Bubble Sort (Tang dan)");
				printf("\n2. Selection Sort (Giam dan)");
				printf("\n3. Insertion Sort (Tang dan)");
				printf("\nLua chon cua ban: ");
				scanf("%d", &sortChoice);
				
				switch(sortChoice){
					case 1: // Bubble Sort tang dan
						for(i = 0; i < currentIndex - 1; i++){
							for(j = 0; j < currentIndex - 1 - i; j++){
								if(numbers[j] > numbers[j + 1]){
									temp = numbers[j];
									numbers[j] = numbers[j + 1];
									numbers[j + 1] = temp;
								}
							}
						}
						printf("Mang da duoc sap xep tang dan (Bubble Sort).\n");
						isSorted = 1;
						break;
						
					case 2: // Selection Sort giam dan
						for(i = 0; i < currentIndex - 1; i++){
							int indexMax = i;
							for(j = i + 1; j < currentIndex; j++){
								if(numbers[j] > numbers[indexMax]){
									indexMax = j;
								}
							}
							if(indexMax != i){
								temp = numbers[i];
								numbers[i] = numbers[indexMax];
								numbers[indexMax] = temp;
							}
						}
						printf("Mang da duoc sap xep giam dan (Selection Sort).\n");
						isSorted = 1;
						break;
						
					case 3: // Insertion Sort tang dan
						for(i = 1; i < currentIndex; i++){
							valueInsert = numbers[i];
							j = i - 1;
							while(j >= 0 && numbers[j] > valueInsert){
								numbers[j + 1] = numbers[j];
								j--;
							}
							numbers[j + 1] = valueInsert;
						}
						printf("Mang da duoc sap xep tang dan (Insertion Sort).\n");
						isSorted = 1;
						break;
						
					default:
						printf("Khong co lua chon %d.\n", sortChoice);
				}
				break;
				
			case 6:
				printf("Nhap vao gia tri can tim: ");
				scanf("%d", &valueSearch);
				found = 0;
				
				if(isSorted){
					// Tim kiem nhi phan
					left = 0;
					right = currentIndex - 1;
					while(left <= right){
						mid = (left + right) / 2;
						if(numbers[mid] == valueSearch){
							printf("Tim thay %d tai vi tri %d (Binary Search).\n", valueSearch, mid);
							found = 1;
							break;
						}else if(numbers[mid] < valueSearch){
							left = mid + 1;
						}else{
							right = mid - 1;
						}
					}
				}else{
					// Tim kiem tuyen tinh
					for(i = 0; i < currentIndex; i++){
						if(numbers[i] == valueSearch){
							printf("Tim thay %d tai vi tri %d (Linear Search).\n", valueSearch, i);
							found = 1;
							break;
						}
					}
				}
				
				if(!found){
					printf("Khong tim thay gia tri %d trong mang.\n", valueSearch);
				}
				break;
				
			case 7:
				exit(0);
				
			default:
				printf("Vui long nhap lua chon tu 1 den 7.\n");
		}
	}while(1);
}
