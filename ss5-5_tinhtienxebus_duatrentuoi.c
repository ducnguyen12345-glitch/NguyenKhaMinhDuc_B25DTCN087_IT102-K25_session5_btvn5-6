#include <stdio.h>

int main(){
	int age;
	
	printf("Nhap vao tuoi cau hanh khach: ");
	scanf("%d", &age);
	
	if(age <= 0){
		printf("Tuoi nhap vao khong dung");	
	}else{
		double default_price = 20000;
		double ticket_price;
		
		if(age<6){
			ticket_price = 0;
		}else if (age <= 18){
			ticket_price = default_price / 2;
		}else if (age <= 60){
			ticket_price = default_price;
		}else{
			ticket_price = default_price * 0.7;
		}
		printf("So tien ve: %.0lf (VND)", ticket_price);
	}
	return 0;
}

