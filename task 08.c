#include <stdio.h>

int main(){
	float total = 6.00;
	int scoops, cone;
	
	printf("How many scoops do you want?\n");
	scanf("%d", &scoops);
	printf("What type of cone do you like?\n1. regualar\n2. waffle");
	scanf("%d", &cone);

	if(scoops == 3 && cone == 2){
		printf("Woww! You get free toppings, ENJOYY!");
	}
	else{
		printf("Your total bill is: $%.2f", total);
	}
	
	return 0;
}
