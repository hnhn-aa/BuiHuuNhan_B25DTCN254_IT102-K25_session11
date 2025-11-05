#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int main(){
	int choice;
	int i,j,n=0,count=0,k,x;
	int arr[MAX],sum=0;
	float average=0;
	char cont,chon;
	int dasapxep=0;
	int max,temp;
	int found=0,left,right,mid,value,found_index;
	
	do{
	system("cls");
	printf("\n-----------MENU CHUC NANG-----------\n");
	printf("1. Nhap gia tri n phan tu (n<100) vao mang.\n");
	printf("2. In gia tri cac phan tu cua mang.\n");
	printf("3. Tinh va in tong, trung binh cong cac phan tu cua mang.\n");
	printf("4. Sap xep mang: \n");
	printf("\ta. Sap xep mang tang dan theo thuat toan Bubble Sort.\n");
	printf("\tb. Sap xep mang giam dan theo thuat toan Selection Sort.\n");
	printf("\tc. Sap xep mang tang dan theo thuat toan Insertion Sort.\n");
	printf("5. Tim kiem phan tu theo gia tri nhap tu ban phim: \n");
	printf("\tNeu mang chua sap xep, tim kiem theo thuat toan Linear Search.\n");
	printf("\tNeu mang da sap xep, tim kiem theo thuat toan Binary Search.\n");
	printf("6. Xoa phan tu theo chi so phan tu nhap tu ban phim.\n");
	printf("7. Chen 1 phan tu vao mang voi chi so va gia tri nhap tu ban phim.\n");
	printf("8. Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim.\n");
	printf("9. Thoat\n");
	printf("\nMoi ban nhap lua chon: ");
	scanf("%d",&choice);
	
	switch(choice){
		case 1: 
			do{
				printf("Nhap so phan tu: ");
				scanf("%d",&n);
				if(n<1 || n>100){
					printf("Loi cu phap");
				}
			}while(n<1 || n>100);
			for(i=0;i<n;i++){
				printf("Nhap phan tu arr[%d]= ",i);
				scanf("%d",&arr[i]);
			}
			break;
		case 2: 
			if(n==0){
				printf("Mang rong");
				break;
			}
			printf("\nCac gia tri cua mang la: ");
			for(i=0;i<n;i++){
				printf("%4d",arr[i]);
			}
			break;
		case 3:
			sum=0;
			count=0;
			if(n==0){
				printf("Mang rong");
				break;
			}
			for(i=0;i<n;i++){
				sum = sum + arr[i];
				count = count + 1;
			}
			average = (float)sum / count;
			printf("\nTong cua cac phan tu trong mang la: %d",sum);
			printf("\nTrung binh cong cac phan tu trong mang la: %.2f",average);
			break;
		case 4:
			printf("a. Sap xep mang tang dan theo thuat toan Bubble Sort.\n");
			printf("b. Sap xep mang giam dan theo thuat toan Selection Sort.\n");
			printf("c. Sap xep mang tang dan theo thuat toan Insertion Sort.\n");
			printf("Nhap lua chon: ");
			scanf(" %c",&chon);
			switch(chon){
				case 'a':
					for(i=0;i<n-1;i++){
						for(j=0;j<n-1-i;j++){
							if(arr[j]>arr[j+1]){
								temp = arr[j];
								arr[j] = arr[j+1];
								arr[j+1] = temp;
							}
						}
					}
					printf("Mang sau khi sap xep tang dan theo thuat toan Bubble Sort la: ");
					for(i=0;i<n;i++){
						printf("%4d",arr[i]);
					}
					dasapxep=1;
					break;
				case 'b':
					for(i=0;i<n-1;i++){
						max = i;
						for(j=i+1;j<n;j++){
							if(arr[j]>arr[max])
							max = j;
						}
						temp = arr[i];
						arr[i]=arr[max];
						arr[max]=temp;
					}
					printf("Mang sau khi sap xep giam dan theo thuat toan Selection Sort la: ");
					for(i=0;i<n;i++){
						printf("%4d",arr[i]);
					}
					dasapxep=1;
					break;
				case 'c':
					for(i=1;i<n;i++){
						k=0;
						while(k<i && arr[k]<arr[i]){
							k++;
						}
						temp = arr[i];
						for(j=i;j>k;j--){
							arr[j]=arr[j-1];
						}
						arr[k]=temp;
						}
						printf("Mang sau khi sap xep tang dan theo thuat toan Insertion Sort la: ");
						for(i=0;i<n;i++){
							printf("%4d",arr[i]);
						}
						dasapxep=1;
						break;
					default:
						printf("Loi cu phap");
					}
					break;
		case 5:
			if(dasapxep==0){
				printf("Nhap so can tim: ");
				scanf("%d",&x);
				found=0;
			for(i=0;i<n;i++){
				if(arr[i]==x){
					found_index=i;
					found=1;
				}
			}
			if(found==1){
				printf("\nTim thay %d tai vi tri %d",x,found_index);
				break;
			}else{
				printf("Khong tim thay gia tri %d trong mang",x);
				break;
			}
			}else{
				printf("Nhap so can tim: ");
				scanf("%d",&x);
				left=0;
				right=n-1;
				
				while(left<=right){
					mid=(left+right)/2;
					
					if(arr[mid]==x){
						mid=found_index;
						break;
					}else if(arr[mid]<x){
						left=mid+1;
					}else{
						right=mid-1;
					}
				}
				found=1;
			}
			if(found==1){
				printf("\nTim thay %d tai vi tri %d",x,found_index);
			}else{
				printf("Khong tim thay %d trong mang",x);
			}
			break;
		case 6:
			printf("Nhap vi tri muon xoa (0 -> %d): ",n-1);
			scanf("%d",&x);
			if(x<0 || x>=n){
				printf("Vi tri khong hop le");
			}else{
				for(i=x;i<n-1;i++){
					arr[i]=arr[i+1];
				}
				n--;
				printf("Da xoa thanh cong");
			}
			break;
		case 7:
			printf("Nhap vi tri muon them (0 -> %d): ",n);
			scanf("%d",&x);
			if(x<0 || x>n){
				printf("Vi tri khong hop le");
			}else{
				printf("Nhap vao gia tri muon them: " );
				scanf("%d",&value);
				for(i=n;i>x;i--){
					arr[i]=arr[i-1];
				}
				arr[x]=value;
				n++;
				printf("Da them thanh cong");
			}
			dasapxep=0;
			break;
		case 8:
			printf("Nhap gia tri can xoa: ");
			scanf("%d",&value);
				for(i=0;i<n;i++){
					if(arr[i]==value){
						for(j=i;j<n-1;j++){
							arr[j]=arr[j+1];
						}
						n--;
						i--;
					}
				}
				printf("Da xoa thanh cong phan tu co gia tri %d",value);
				dasapxep=0;
			break;
		case 9:
			printf("Thoat chuong trinh");
			break;
		default:
			printf("Loi cu phap");
	}
	printf("\nBan co muon tiep tuc khong? (Y/N): ");
	scanf(" %c",&cont);
	
	}while(cont == 'Y' || cont == 'y');
	
	return 0;
}
