#include <stdio.h>

int main(){
	
		int flavor;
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
	float scoop1 = 2.00, scoop2 = 3.50, scoop3 = 4.50;
	
	switch(scoop){
		
		case 1:
			printf("\n1 scoop: Your total is $%.2f!", scoop1);
			break;
		case 2:
			printf("\n2 scoops: Your Total is $%.2f!", scoop2);
			break;
		case 3:
			printf("\n3 scoops: Your Total is $%.2f!", scoop3);
			break;
			
		default:
			printf("\nSorry we don't offer more than 3 scoops");
			break;	
	}
	int cone;
	printf("\n\nWe offer two types of cones:\n1. regular cone: +$0.50 \n2. waffle cone: +$1.00");
	printf("\nWhat type of cone would you like?\n");
	scanf("%d", &cone);
	float cone1 = 0.50, cone2 = 1.00;
	
if(scoop == 1 && cone == 1){
	printf("\nYour total is: $%.2f+$%.2f = $%.2f", scoop1, cone1, scoop1+cone1);
}
else if(scoop == 2 && cone == 1){
	printf("\nYour total is: $%.2f+$%.2f = $%.2f", scoop2, cone1, scoop2+cone1);
}
else if(scoop == 3 && cone == 1){
	printf("\nYour total is: $%.2f+$%.2f = $%.2f", scoop3, cone1, scoop3+cone1);
}		
else if(scoop == 1 && cone == 2){
	printf("\nYour total is: $%.2f+$%.2f = $%.2f", scoop1, cone2, scoop1+cone2);
}
else if(scoop == 2 && cone == 2){
	printf("\nYour total is: $%.2f+$%.2f = $%.2f", scoop2, cone2, scoop2+cone2);
}
else if(scoop == 3 && cone == 2){
	printf("\nYour total is: $%.2f+$%.2f = $%.2f", scoop3, cone2, scoop3+cone2);
}
else{
	printf("\nInvalid choice!");
}
	
	
	
	
	return 0;
}
