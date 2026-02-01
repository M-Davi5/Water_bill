/*
Name:Davis Macharia
Description:Calculate water bill program
Registration:BCS-03-0005/2026
Date:31/1/2026
*/

#include<stdio.h> 
int main(){

int unit;
float total_amount;

    printf("Enter your number of  unit :\n");
	scanf("%d",&unit);

   if(unit>=0&&unit<=30){
		total_amount=20*unit;
		printf("Total amount to be payed is %.2f\n",total_amount);
	}

	else if(unit>=31&&unit<=59){
		total_amount=25*unit;
		printf("Total amount to be payed is %.2f\n",total_amount);
	}

    else{
		total_amount=30*unit;
		printf("Total amount to be payed is %.2f\n",total_amount);
	}
	
	
	return 0;
}






