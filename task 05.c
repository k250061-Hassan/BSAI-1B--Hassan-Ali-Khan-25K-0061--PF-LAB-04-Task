#include <stdio.h>
#include <ctype.h>

int main(){
	
		int flavor;
		float total = 0.00;
	printf("Welcome to Peshawri Ice-cream\n");
	printf("What flavor you want for your ice-cream?:\n1.vanilla\n2.chocolate\n3.strawberry\n");
	scanf("%d", &flavor);

	switch (flavor) {
		
		case 1:
			printf("\nVanilla!");
			break;
		
		case 2:
			printf("\nChocolate!");
			break;
		
		case 3:
			printf("\nstrawberry!");
			break;
		
		default:
			printf("Invalid Flavor!");
			break;
	}
	
	signed int scoop;
	printf("\n\nHow many scoops do you want (1,2 or 3)?");
	scanf("%d", &scoop);
	
	switch(scoop){
		
		case 1:
			printf("\n1 scoop: Your total is $%.2f!", total += 2.00);
			break;
		case 2:
			printf("\n2 scoops: Your Total is $%.2f!", total += 3.50);
			break;
		case 3:
			printf("\n3 scoops: Your Total is $%.2f!", total += 4.50);
			break;
			
		default:
			printf("\nSorry we don't offer more than 3 scoops");
			break;	
	}
	int cone;
	printf("\n\nWe offer two types of cones:\n1. regular cone: +$0.50 \n2. waffle cone: +$1.00");
	printf("\nWhat type of cone would you like?\n");
	scanf("%d", &cone);
	
if(cone == 1){
	printf("\nYour total is: $%.2f",total += 0.50);
}
else if(cone == 2){
	printf("\nYour total is: $%.2f", total += 1.00);
}
else{
	printf("\nInvalid choice! Please select the valid cone");
}
char topping;
printf("\nDo you like sprinkles on your Ice-cream? (Y/N)");
scanf("\n%c", &topping);

switch(topping){
	case 'y':
		printf("Your updated total is: $%.2f", total +=0.75);
		break;
		
		case 'n':
			printf("Thank you!");
			break;
			
		default:
			printf("Enjoy Our Service!");
			break;
			
			
}

	
	return 0;
}
