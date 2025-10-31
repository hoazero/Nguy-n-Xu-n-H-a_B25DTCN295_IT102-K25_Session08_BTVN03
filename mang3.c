#include <stdio.h>
int main(){
	int a[5] = {3, 6, 10, 4, 9};
	int i, even_number = 0;
	
	printf("Cac phan tu chan trong mang la: ");
	for (i = 0; i < 5; i++){
		if(a[i] % 2 ==0){
			printf("%d ", a[i]);
			even_number = 1;
		}
	}
	if(even_number = 0){
		printf("Mnag khong chua so chan. ");
	}
	
	return 0;
}
