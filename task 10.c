#include <stdio.h>
#include <ctype.h>

int main(){
	int flavor, scoops, cone, day, age, payment;
	float total=0.00, discount=0.00;
	char topping;
	
	//for flavor
	printf("\t\tWelcome to Peshawari Ice-cream!\n");
	printf("Choose your flavor\n1. vanilla\n2. chocolate\n3. strawberry\n");
	scanf("%d", &flavor);
	
		switch (flavor) {
		
		case 1:
			printf("Vanilla");
			break;
		
		case 2:
			printf("Chocolate");
			break;
		
		case 3:
			printf("strawberry");
			break;

		default:
			printf("Invalid Flavor!");
			break;
	}
		// for scoops:
		printf("\n\nHow many scoops do you want? (1 ,2 or 3)");
		printf("\n1 scoop = $2.00\n2 scoops = $3.50\n3 scoops = $4.50");
		scanf("%d", &scoops);
		switch(scoops){
		
		case 1:
			total +=2.00;
			break;
		case 2:
			total +=3.50;
			break;
		case 3:
			total += 4.50;
			break;
			
		default:
			printf("Sorry we don't offer more than 3 scoops");
			break;
	}
	
	// for cone type:
	printf("\nWhat type of cone would you like?(1 or 2)\n1. regular cone = $0.50\n2. Waffle cone = $1.00\n");
	scanf("\n%d", &cone);
	switch(cone){
		case 1:
			total+=0.50;
			break;
		case 2:
			total+=1.00;
			break;
		default:
			printf("Invalid cone type!");
	}
	if(cone == 2 && scoops == 3){
		printf("You get a free topping, ENJOYY! ");
}
	
	// for sprinkles:
	else{
	
	printf("\nDo you want sprinkles on your Ice-cream? (Y/N)\ntopping = $0.75\n");
	topping = getchar();
	scanf("%c", &topping);

	
	if(topping == 'y'){
		total+=0.75;}
	
	else if(topping!='y'&& topping!='n'){
		printf("Please enter 'y' or 'n'");
	}
	else total+=0;
	}
 
	
	//for weekend discount:
	printf("\nWhat day is it?(1-7)");
	scanf("%d", &day);
	if(day == 6 || day == 7)
		discount+=total*0.10; 
	
	if(day<=0 || day>7){
		printf("\nInvalid day input!");
}
	//for age discount:
	printf("\nWhat is your age?");
	scanf("%d", &age);
	if(age>0 && age<12){
		printf("You get a special children discount of $1.00.", discount+=1.00);
	}
	else if(age<0){
		printf("Invalid age!");
	}
	else total+=0;
	
	//For payment method;
	printf("\nHow would you like to pay?(1 or 2)\n1. by card\n2. By cash");
	scanf("%d", &payment);
	if(payment == 1){
		printf("There will be a processing fee of your payment of $0.50.\n\n", total+=0.50);
	}
	else if(payment !=1 && payment != 2){
		printf("Invalid Payment method. Please select the given options.");
	}
	else total+=0;
	
	
	
	printf("\n\t------------------------\n\tYour Bill:\n");
	printf("\tScoops: %d\n ", scoops);
	printf("\tCone type: %d\n", cone);
	printf("\tTopping: %c\n", topping);
	printf("\tDay: %d\n", day);
	printf("\tAge: %d\n", age);
	printf("\tPayment Method: %d\n", payment);
	printf("\n\t--------x--------x--------\n");
	printf("\n\tYour total amount is: $%.2f", total);
	printf("\n\tTotal possible discount: $%.2f", discount);
	printf("\n\tNet total = $%.2f",  total-discount);
	
	return 0;
}
