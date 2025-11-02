#include <stdio.h>

int main(){
	int arr[5] = {56, 34, 3, 678, 99};
	int i, evennumber = 0;
	printf("mang co chu so chan la: ");
	for(i = 0; i < 5; i++){
		if (arr[i] % 2 == 0){
			printf("%d ", arr[i]);
			evennumber = 1;
		}
		
	}
	
	evennumber = 0;
	printf("\nmang khong phai so chan\n ");
	
}