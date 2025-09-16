#include <stdio.h>

int main(){
	float total = 6.50;
	int day;
	printf("What day is it?");
	scanf("%d", &day);
	
	switch(day){
		case 6:
			printf("You get a special discount on weekend!\n");
			printf("Your discounted total is: $%.2f", total = total*0.90);
			break;
			
		case 7:
			printf("You get a special discount on weekend!\n");
			printf("Your discounted total is: $%.2f", total = total*0.90);
			break;
		default:
			printf("Sorryy Discount is available for weekends only!\n");
			printf("Your total bill is: $%.2f", total);
	}
	return 0;
}
