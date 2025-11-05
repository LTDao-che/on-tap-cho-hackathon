#include<stdio.h>
#include<stdlib.h>
#define Max_size 100
int main(){
	int choice;
	int arr[Max_size];
	int n = 0; //so luong phan tu hien tai trong mang
	do{
	printf("-------------- Quan ly danh sach so nguyen ------------\n");
	printf("1. Them phan tu vao vi tri bat ky\n");
	printf("2. Xoa cac phan tu o vi tri bat ky\n");
	printf("3. Cap nhat gia tri tai vi tri bat ky\n");
	printf("4. Tim kiem phan tu trong mang\n");
	printf("5. Hien thi mang\n");
	printf("6. Sap xep mang (Bubble Sort)\n");
	printf("7. Thoat chuong trinh\n");
	printf("-----------------------------------------------------------\n");
	printf("Nhap lua chon cua ban: ");
	scanf("%d", choice);
	switch(choice){
		case 1:{
			int position;
			printf("Vi tri gia tri ban muon them: ");
			scanf("%d", &position);
		
			int value;
			printf("Nhap gia tri ban muon them: ");
			scanf("%d", value);
			
			//important
			for(int i = n; i > position; i--){
				arr[i] = arr[i-1];
			}
			n++;
			arr[position] = value;
			break;
		}
		case 2:{
		
			int position;
			printf("Vi tri gia tri ban muon them: ");
			scanf("%d", &position);
			for(int i = position; i < n-1;i++){
				arr[i] = arr[i + 1];
			}
		n--;
		break;
	}
		case 3:{
			int position;
			printf("Vi tri gia tri ban muon thay the: ");
			scanf("%d", &position);
		
			int value;
			printf("Nhap gia tri moi: ");
			scanf("%d", value);
			arr[position] = value;
			break;
		}
			
		case 4:
		case 5:{
			printf("Mang hien tai: \n");
			for(int i = 0; i < n ;i++){
				printf("%d", arr[i]);
			}
			break;
		}
			
		case 6:
			
		case 7:{
			printf("7. Thoat chuong trinh\n");
			break;
		default:
			printf("Gia tri khong hop le\n");
		}
			
		
			
	}
}while(choice != 7);
	return 0;
}
