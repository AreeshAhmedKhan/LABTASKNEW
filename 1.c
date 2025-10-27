#include <stdio.h>

int calculateInterest(int p, int rate, int time){
	int result=p*rate*time/100;
	return result;
}

int updateBalance(int balance, int result){
	int final=balance+result;
    return final;
}
int main(){
	int p, rate, time;
	printf("Enter principal amount, rate and time");
	scanf("%d", &p);
	scanf("%d", &rate);
    scanf("%d", &time);

    int x=calculateInterest(p,rate,time);
    printf("%d\n", x);
    
    int bal;
    printf("Enter you balance");
    scanf("%d", &bal);
    int final= updateBalance(bal,x);
    printf("Your updated balance is %d", final);  
 }
