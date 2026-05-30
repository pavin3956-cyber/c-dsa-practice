#include <stdio.h>

int main() {
    int qty[5];
    float price[5] = {100, 150, 200, 50, 80}; 
    float total = 0, discount = 0, gst = 0, finalAmount = 0;

    printf("Enter quantities for 5 items:\n");
    for (int i = 0; i < 5; i++) {
        printf("Item %d (Price %.2f): ", i + 1, price[i]);
        scanf("%d", &qty[i]);
        if (qty[i] < 0) {
            printf("\nError: Negative quantity is invalid!\n");
            return 0;  
        }

        total += qty[i] * price[i];
    }
    if (total > 1000)
        discount = total * 0.10;    
    else if (total > 500)
        discount = total * 0.05;    
    float amountAfterDiscount = total - discount;
    gst = amountAfterDiscount * 0.05;

    finalAmount = amountAfterDiscount + gst;
    printf("\n===== BILL INVOICE =====\n");

    printf("\nItem-wise Breakdown:\n");
    printf("Item\tQty\tPrice\tSubtotal\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\t%d\t%.2f\t%.2f\n", i + 1, qty[i], price[i], qty[i] * price[i]);
    }
    printf("\nTotal Amount      : %.2f", total);
    printf("\nDiscount Applied  : %.2f", discount);
    printf("\nAmount After Disc : %.2f", amountAfterDiscount);
    printf("\nGST (5%%)          : %.2f", gst);
    printf("\n-----------------------------");
    printf("\nFinal Amount      : %.2f", finalAmount);
    printf("\n=============================\n");

    return 0;
}
