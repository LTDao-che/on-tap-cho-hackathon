#include<stdio.h>
#include<stdlib.h>
#define Max_size 100

int main(){
	int choice;
	int arr[Max_size];
	int n = 0; // S? lu?ng ph?n t? hi?n t?i trong m?ng
	
	do{
	printf("\n-------------- Quan ly danh sach so nguyen ------------\n");
	printf("1. Them phan tu vao vi tri bat ky\n");
	printf("2. Xoa cac phan tu o vi tri bat ky\n");
	printf("3. Cap nhat gia tri tai vi tri bat ky\n");
	printf("4. Tim kiem phan tu trong mang (Linear Search)\n");
	printf("5. Hien thi mang\n");
	printf("6. Sap xep mang (Bubble Sort)\n");
	printf("7. Thoat chuong trinh\n");
	printf("-----------------------------------------------------------\n");
	printf("Nhap lua chon cua ban: ");
	
	// Ð?c l?a ch?n c?a ngu?i dùng và x? lý l?i
	if (scanf("%d", &choice) != 1) { 
        while(getchar() != '\n'); 
        choice = -1;
    }
    
	switch(choice){
		
		// ----------------------------------------------------
		case 1:{ // Thêm ph?n t?
			if (n >= Max_size) {
				printf("Loi: Mang da day, khong the them!\n");
				break;
			}
			int position;
			printf("Vi tri (chi so tu 0 den %d) ban muon them: ", n);
			scanf("%d", &position);
            
            if (position < 0 || position > n) {
                printf("Loi: Vi tri khong hop le!\n");
                break;
            }
		
			int value;
			printf("Nhap gia tri ban muon them: ");
			scanf("%d", &value); 
            
			for(int i = n; i > position; i--){
				arr[i] = arr[i-1];
			}
			
			arr[position] = value;
			n++;
            printf("Them thanh cong! So luong phan tu hien tai: %d\n", n);
			break;
		}
		
		// ----------------------------------------------------
		case 2:{ // Xóa ph?n t?
            if (n == 0) {
                printf("Loi: Mang rong, khong the xoa!\n");
                break;
            }
		
			int position;
			printf("Vi tri (chi so tu 0 den %d) ban muon xoa: ", n - 1);
			scanf("%d", &position);
            
            if (position < 0 || position >= n) {
                printf("Loi: Vi tri khong hop le!\n");
                break;
            }
            
			for(int i = position; i < n - 1; i++){
				arr[i] = arr[i + 1];
			}
            
            printf("Xoa phan tu tai vi tri %d thanh cong.\n", position);
		    n--;
		    break;
	    }
        
		// ----------------------------------------------------
		case 3:{ // C?p nh?t ph?n t?
            if (n == 0) {
                printf("Loi: Mang rong, khong the cap nhat!\n");
                break;
            }
            
			int position;
			printf("Vi tri (chi so tu 0 den %d) ban muon thay the: ", n - 1);
			scanf("%d", &position);
            
            if (position < 0 || position >= n) {
                printf("Loi: Vi tri khong hop le!\n");
                break;
            }
		
			int value;
			printf("Nhap gia tri moi: ");
			scanf("%d", &value);
            
			arr[position] = value;
            printf("Cap nhat gia tri %d tai vi tri %d thanh cong.\n", value, position);
			break;
		}
			
        // ----------------------------------------------------
		case 4:{ // Tìm ki?m (Search)
			int key, i;
			int found = 0;
			
			if (n == 0) {
				printf("Danh sach dang rong. Khong the tim kiem!\n");
				break;
			}
			
			printf("Nhap gia tri ban muon tim kiem (Linear Search): ");
			scanf("%d", &key);
			
			printf("Ket qua tim kiem:\n");
			for (i = 0; i < n; i++) {
				if (arr[i] == key) {
					printf("  -> Tim thay phan tu %d tai vi tri (chi so) %d\n", key, i);
					found = 1;
				}
			}
			
			if (found == 0) {
				printf("  -> Khong tim thay phan tu %d trong danh sach.\n", key);
			}
			break;
		}
		
        // ----------------------------------------------------
		case 5:{ // Hi?n th? m?ng
            if (n == 0) {
                printf("Mang hien tai: [RONG]\n");
                break;
            }
            
			printf("Mang hien tai (n = %d): [ ", n);
			for(int i = 0; i < n ;i++){
				printf("%d", arr[i]);
                if (i < n - 1) {
                    printf(", "); 
                }
			}
			printf(" ]\n");
			break;
		}
			
        // ----------------------------------------------------
		case 6: { // S?p x?p (Sort - Bubble Sort)
			if (n <= 1) {
				printf("Khong can sap xep vi danh sach chi co %d phan tu.\n", n);
				break;
			}
			
			// Thu?t toán Bubble Sort:
			int i, j, temp;
			int swapped;
			for (i = 0; i < n - 1; i++) {
				swapped = 0; 
				for (j = 0; j < n - i - 1; j++) {
					if (arr[j] > arr[j + 1]) {
						// Hoán d?i
						temp = arr[j];
						arr[j] = arr[j + 1];
						arr[j + 1] = temp;
						swapped = 1;
					}
				}
				if (swapped == 0)
					break;
			}

			printf("Mang da duoc sap xep xong (Bubble Sort).\n");
			// Sau khi s?p x?p, g?i case 5 d? hi?n th?
            // Fall-through to case 5 to display array
            goto display_array;

        // ----------------------------------------------------
        // S? d?ng nhãn (label) d? tránh l?p l?i code hi?n th? m?ng
        display_array:
        case 5:{ // Hi?n th? m?ng (Dùng chung v?i tru?ng h?p s?p x?p xong)
            if (n == 0) {
                printf("Mang hien tai: [RONG]\n");
                break;
            }
            
			printf("Mang hien tai (n = %d): [ ", n);
			for(int i = 0; i < n ;i++){
				printf("%d", arr[i]);
                if (i < n - 1) {
                    printf(", "); 
                }
			}
			printf(" ]\n");
			break;
		}


        // ----------------------------------------------------
		case 7:{
			printf("Ket thuc chuong trinh. Tam biet!\n");
			break;
        }
        
		default:
			printf("Lua chon khong hop le. Vui long nhap lai tu 1 den 7.\n");
		}
			
	
			
	}while(choice != 7);
	return 0;
}
