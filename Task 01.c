#include <stdio.h>

int main(){
	
		int flavor;
	printf("Welcome to Peshawri Ice-cream\n");
	printf("What flavor you want for your ice-cream?:\n1.vanilla\n2.chocolate\n3.strawberry\n");
	scanf("%d", &flavor);

	switch (flavor) {
		
		case 1:
			printf("\nVanilla");
			break;
		
		case 2:
			printf("\nChocolate");
			break;
		
		case 3:
			printf("\nstrawberry");
			break;
		
		default:
			printf("Invalid Flavor!");
			break;
		
		
	}
	
	signed int scoop;
	printf("\nThe price of single scoop is $2.00\n");
	printf("How many scoops do you want?\n");
	scanf("%d", &scoop);
	
	if(scoop == 1){
		printf("Your total is $2.00");
	}
	else{
		printf("Please see our multi-scoop offers");
	}
	
	
	
}
