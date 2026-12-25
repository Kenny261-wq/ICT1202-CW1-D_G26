#include <stdio.h>

#define WATER_FEE 500
#define POWER_FEE 500
#define TV_FEE 800
#define SCHOOL_FEE 1000
#define MAX_CHARGE 5000

int main(void)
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

    switch (category)
    {
        case 1:
            biller = "Water";
            fixedFee = WATER_FEE;
            break;
        case 2:
            biller = "Power";
            fixedFee = POWER_FEE;
            break;
        case 3:
            biller = "TV";
            fixedFee = TV_FEE;
            break;
        default:
            biller = "School fees";
            fixedFee = SCHOOL_FEE;
    }

    printf("Enter bill amount in UGX: ");
    if (scanf("%d", &billAmount) != 1 ||
        billAmount < 1000 || billAmount > 5000000)
    {
        printf("Error: Bill amount must be from 1000 to 5000000 UGX.\n");
        return 1;
    }
 handlingFee = (billAmount + 50) / 100;

    totalCharge = fixedFee + handlingFee;

    if (totalCharge > MAX_CHARGE)
    {
        totalCharge = MAX_CHARGE;
    }

    total = billAmount + totalCharge;

    printf("\n----------- RECEIPT -----------\n");
    printf("Biller:         %s\n", biller);
    printf("Bill amount:    %d UGX\n", billAmount);
    printf("Fixed fee:      %d UGX\n", fixedFee);
    printf("Handling fee:   %d UGX\n", handlingFee);
    printf("Total charge:   %d UGX\n", totalCharge);
    printf("Total to pay:   %d UGX\n", total);
    printf("-------------------------------\n");
    




    return 0;
}
