#include <stdio.h>
int total=0, i;
int calculateTotal(int price[],int items){
	
	    for (i=0;i<items;i++){
	    	total=total+price[i];
	}return total;
	}
	
	float amount;
int applyDiscount(int total){

	if (total>5000){
		amount=total*0.9;
	} else {amount=total;}
	 
	return amount;
}

float printBill(float amount){
	printf("Your total bill is %f", amount);
}
	main(){
	int items, i;
	printf("Enter the number of items in cart");
	scanf("%d", &items);
	int price[items];
	printf("Enter prices for your items");
    for (i=0;i<items;i++){
    	scanf("%d", &price[i]);
	}
	
	int x=calculateTotal(price,items);
	printf("The total for your items is %d\n", x);
	
	float discount= applyDiscount(x);
	
	printBill(discount);
	}
	
	
	
	
	

