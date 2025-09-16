#include <stdio.h>

int main(){
	 float total = 6.00;
	 int age;
	 printf("Enter your age: ");
	 scanf("%d", &age);
	 
	 if(age < 12){
	 	printf("You get a underage discount!\n");
	 	printf("Your discounted total is: $%.2f-$1.00 = $%.2f",total, total-1.00);
	 }
	 else{
	 	printf("Your total bill is: $%.2f", total);
	 }
return 0;	
}
