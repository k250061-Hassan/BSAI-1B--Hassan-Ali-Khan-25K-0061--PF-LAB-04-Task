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
	printf("How many scoops do you want (1,2 or 3)?\n");
	scanf("%d", &scoop);
	
	switch(scoop){
		
		case 1:
			printf("\n1 scoop: Your total is $2.00!");
			break;
		case 2:
			printf("\n2 scoops: Your Total is $3.50!");
			break;
		case 3:
			printf("\n3 scoops: Your Total is $4.50!");
			break;
			
		default:
			printf("Sorry we don't offer more than 3 scoops");
			break;
				
		
	}
	return 0;
}
