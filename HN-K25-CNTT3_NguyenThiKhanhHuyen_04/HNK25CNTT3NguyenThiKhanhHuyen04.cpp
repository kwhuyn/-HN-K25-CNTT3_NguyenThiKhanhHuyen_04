#include<stdio.h>
int main(){
	int arr[100];
	int n = 0;
	int choice;
	char confirm = 'Y';
	int sorted = 0;
	while(confirm == 'Y' || confirm == 'y' ){
	printf("\n----------------------MENU----------------------\n");
	printf("1. Nhap so luong phan tu va gia tri cho tung mang.\n");
	printf("2. In ra gia tri cac phan tu trong mang.\n");
	printf("3. In cac so lon hon gia tri trung binh cua cac phan tu co trong mang.\n");
	printf("4. In ra gia tri nho nhat cua cac phan tu trong mang.\n");
	printf("5. Them moi mot phan tu vao dau mang.\n");
	printf("6. Xoa phan tu tai mot vi tri cu the.\n");
	printf("7. Sap xep mang theo thu tu tang dan.\n");
	printf("8. Kiem tra su ton tai cua phan tu trong mang.\n");
	printf("9. In ra cac phan tu xuat hien dung 2 lan trong mang.\n");
	printf("10. In so lan xuat hien cua 1 phan tu.\n");
	printf("\n----------------------------------------------\n");
	printf("Moi ban nhap lua chon: \n");
	scanf("%d",&choice);
		switch (choice){
			case 1:{
				printf("nhap so phan tu n:");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le \n");
					n = 0;
					break;
				}
				printf("\n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai: ");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				break;
			}
			case 3:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int sum = 0;
				for(int i = 0; i < n;i++){
					sum += arr[i];
				}
				printf("tong = %d, trung binh cong = %.2f \n",sum, (float)sum / n);
				break;
			}
			case 4:{
				if(n == 0){
					printf("Gia tri nho nhat");
						for(int i = 0; i < n - 1;i++){
							int min = i;
							for(int j = i + 1;j < n;j++){
								if(arr[j] > arr[min]){
									min = j;
								}
							}
							int temp = arr[i];
							arr[i] = arr[min];
							arr[min] = temp;
						}
					printf("Gia tri nho nhat");
						sorted = 1;
						break;
			}
				}
			}
		}
	}

		


