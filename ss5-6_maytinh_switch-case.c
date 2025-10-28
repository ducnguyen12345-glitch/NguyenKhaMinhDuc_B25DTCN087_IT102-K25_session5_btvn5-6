#include <stdio.h>
int main(){
	float result, a,b;
	char toan_tu;
	printf("Nhap a: ");
	scanf("%f",&a);
	printf("Nhap b: ");
	scanf("%f",&b);
	printf("Nhap toan tu: ");
	scanf(" %c", &toan_tu);
	switch(toan_tu){
		case '+':
			result =a+b;
			printf("Ket qua: %.2f\n",result);
			break;
			case '-':
			result =a-b;
			printf("Ket qua: %.2f\n",result);
			break;
				case '*':
			result =a*b;
			printf("Ket qua: %.2f\n",result);
			break;	
				case '/':
					if (b == 0) {
                printf("Loi phep tinh\n");
            } else {
			result =a/b;
			printf("Ket qua: %.2f\n",result);
		}
			break;
			default:
				printf("Toan tu khong hop le\n");
			
	}
	return 0; 
} 
