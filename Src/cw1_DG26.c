#include<stdio.h>#define WATER_FEE 500
#define POWER_FEE 500
#define TV_FEE 800
#define SCHOOL_FEE 1000
#define MAX_CHARGE 5000



int main()
{   
    int category, billAmount;
    int fixedFee, handlingFee, totalCharge, total;
    const char *biller;

    printf("MOBILE MONEY CHARGES CALCULATOR\n");
    printf("Client: Mobile Money Agent\n");
    printf("Group: 11 | Version: E\n\n");

    printf("1. Water\n");
    printf("2. Power\n");
    printf("3. TV\n");
    printf("4. School fees\n");

    printf("Enter biller category: ");
    if (scanf("%d", &category) != 1 ||
        category < 1 || category > 4)
    {
        printf("Error: Enter a category from 1 to 4.\n");
        return 1;
    }
	
	
	return 0;
}
