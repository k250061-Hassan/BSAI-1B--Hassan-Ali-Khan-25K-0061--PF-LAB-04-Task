#include <stdio.h>

int main(){
	float total = 6.00;
	int payment;
	
	printf("How would you like to pay?\n1. By cash  or\n2. By card\n");
	scanf("%d", &payment);
	
	if(payment == 2){
		printf("There will be a $0.50 processing fee.\n");
		printf("Your final total bill is: $%.2f+$0.50 = $%.2f", total, total+0.50);
	}
	else{
		printf("Your bill: $%.2f", total);
	}
	
	return 0;
}
