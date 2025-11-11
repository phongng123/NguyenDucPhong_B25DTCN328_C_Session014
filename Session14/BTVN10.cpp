#include <stdio.h>

void onScreenPrint(int arr[],int currentIndex){
	int i;
	printf("Mang: ");
	for(i = 0;i < currentIndex;i++){
		printf("%d",arr[i]);
	}
}

int linearSearch(int arr[],int currentIndex,int searchValue){
	int i;
	for(i = 0;i < currentIndex;i++){
		if(arr[i] == searchValue){
			return i;
		}
	}
}

int binarySearch(int arr[],int currentIndex,int searchValue){
	int i,left,right,mid;
	left = 0;
	right = currentIndex - 1;

	if(left > right){
		printf("\nGia tri vi tri cuoi cung phai lon hon gia tri vi tri dau tien");
		return -1;
	}

	while(left <= right){
		mid = left + (right - left)/2;
		if(arr[mid] == searchValue){
			return mid;
		}else if(arr[mid] > searchValue){
			right = mid - 1;
		}else{
			left = mid + 1;
		}
	}

	return -1;
}

int main() {
	int i,j,select;
	int arr[100];
	int currentIndex = 0,newSize,index,value;
	char chosen;
	int insertionValue;

    do{
    	printf("\n*************** MENU ***************");
	    printf("\n1. Nhap so phan tu can nhap va gia tri cac phan tu");
	    printf("\n2. In ra gia tri cac phan tu dang quan ly");
	    printf("\n3. Them mot phan tu vao vi tri chi dinh");
	    printf("\n4. Sua mot phan tu o vi tri chi dinh");
	    printf("\n5. Xoa mot phan tu o vi tri chi dinh");
	    printf("\n6. Sap xep cac phan tu (Khi lua chon menu cha thi hien thi menu con)");
	    printf("\n   a. Giam dan");
	    printf("\n   b. Tang dan");
	    printf("\n7. Tim kiem phan tu nhap vao");
	    printf("\n   a. Tim kiem tuyen tinh");
	    printf("\n   b. Tim kiem nhi phan");
	    printf("\n8. Thoat");

	    printf("\nNhap select: ");
		scanf("%d",&select);

		switch(select){
			case 1:
				printf("\nNhap Size:");
				scanf("%d",&newSize);
				for(i = currentIndex;i < newSize;i++){
					printf("\nNhap phan tu so [%d]: ",i);
					scanf("%d",&arr[i]);
					currentIndex++;
				}
				break;
			case 2:
				onScreenPrint(arr,currentIndex);
				break;
			case 3:
				printf("\nNhap vi tri:");
				scanf("%d",&index);
				printf("\nNhap gia tri:");
				scanf("%d",&value);
				++currentIndex;
				for(i = currentIndex;i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
			case 4:
				printf("\nNhap vi tri:");
				scanf("%d",&index);
				printf("\nNhap gia tri:");
				scanf("%d",&value);
				arr[index] = value;
			case 5:
				printf("\nNhap vi tri:");
				scanf("%d",&index);
				--currentIndex;
				for(i = index;i < currentIndex;i++){
					arr[i] = arr[i+1];
				}
				arr[currentIndex] = 0;
			case 6:
				printf("\nLua chon cua ban: ");
				fflush(stdin);
				scanf("%c",&chosen);

				if(chosen == 'a'){
					for(i = 0;i < currentIndex;i++){
						insertionValue = arr[i];
						j = i - 1;
						while(j >= 0 && arr[j] < insertionValue){
							arr[j+1] = arr[j];
							j--;
						}
						arr[j+1] = insertionValue;
					}
				}else{
					for(i = 1;i < currentIndex;i++){
							insertionValue = arr[i];
							j = i - 1;
							while(j >= 0 && arr[j] > insertionValue){
								arr[j+1] = arr[j];
								j--;
							}
							arr[j+1] = insertionValue;
					}		
				}
				break;
			case 7:
				printf("\nLua chon cua ban: ");
				fflush(stdin);
				scanf("%c",&chosen);
				printf("\nGia tri ban muon tim: ");
				scanf("%d",&value);

				if(chosen == 'a'){
					printf("so ban tim o vi tri: %d",linearSearch(arr,currentIndex,value));
				}else{
					printf("so ban tim o vi tri: %d",binarySearch(arr,currentIndex,value));
				}
				break;
			case 8:
				break;
			default:
				printf("Khong co lua chon ban chon!!! Vui long chon lai");
		}
	}while(1);
    return 0;
}
