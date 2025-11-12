#include <stdio.h>


int tinhtong(int a, int b) {
	int tong = a + b; 
 	return tong;
}
	int main() {
		int x,y,kq;
		printf("nhap so x: ");
		scanf("%d",&x);
		printf("nhap so y: ");
		scanf("%d",&y);
		
		kq = tinhtong(x,y);
		printf("tong cua %d va %d la: %d",x,y,kq);	



	return 0;
}
	 

