#include <stdio.h>

int main (){
	int a[100];
	int chon;
	int n=0,i,j;
	int them =1;
	
	do{
		printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va gia tri phan tu\n");
        printf("2. In cac phan tu trong mang\n");
        printf("3. tinh tong tat ca cac so chan va so le o trong mang \n");
        printf("4. in ra ca phan tu co index la so chan o trong mang \n");
        printf("5. Them mot phan tu vao dau mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang tang dan \n");
        printf("8. kiem tra su ton tai cua phan tu trong mang \n");
        printf("9. In cac phan tu lon hon hoac bang k\n");
        printf("10. Sap xep mang theo thu tu so duong dung truoc am dung sau \n");
        printf("0. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);
        
        switch (chon){
        	case 1:{
        	printf("Nhap so luong phan tu (<=100): ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
				break;
			}
			case 2:{
				printf ("cac phan tu trong mang ");
				for (int i = 0; i < n; i++){
					printf (" %d", a[i]);
					
				}
				break;
			}
			case 3 :{
				if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                } else {
                    float tong = 0;
                    for (int i = 0; i < n; i++) tong += a[i];
                    printf("Gia tri cua  tong va chan  = %.2f\n", tong);
                }
               
				break;
			}
			case 4 :{
				if (n==0){
					printf ("mang rong!\n");
					break;
				}				
				
				for (int i = 0; i < n; i++){
					if (a[i]%2==0){
					printf("cac so chan trong mang la: %d :",a[i]);
					}										
				}
				printf("%d ",a[i]);								
				break;
			}
			case 5 :{
				 int x, pos;
            printf(" hay Nhap vi tri 1 : ");
            scanf("%d", &pos);
            printf("Nhap gia tri: ");
            scanf("%d", &x);
            for(int i = n; i > pos; i--)
                a[i] = a[i-1];
            a[pos] = x;
            n++;
            break;
									
			}
			case 6:{
					if (n==0){
					printf ("mang rong!\n");
					break;
				}
				 if (n >= 100)
                    printf("Mang da day!\n");
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					a[i] = a[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so muon kiem tra chon 2 %d \n",index);
				break;
				
			}
			case 7:{
					if (n==0){
					printf ("mang rong!\n");
					break;
				}
				 for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (a[j] > a[j + 1]) {
                            int temp = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = temp;
                        }
					}
				}
				printf("  Sap xep mang tang dan thanh cong .\n  ");
				break;
			}
			case 0:{
				
				
				printf ("cam on thay da cham bai ");
				break;
			}
			}
			
            
				
				
			
			}while (chon!=0);
		}
