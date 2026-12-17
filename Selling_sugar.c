#include<stdio.h>
#define PRICE 4500
int main()
{
	int Kilograms, cash, cost, change;
	printf("ENTER NUMBER OF KILOGRAMS: ");
	scanf("%d",&Kilograms);
	printf("ENTER CASH PAID: ");
	scanf("%d",&cash);
	cost = Kilograms * PRICE;
	change = cash - cost;
	printf("\nCOST: %d",&cost);
	printf("\nCHANGE: %d",&change);
	return 0;
} 
