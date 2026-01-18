//Billing System Program in C


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_ITEMS 50
#define GST_RATE 0.18   

struct Item {
    char name[30];
    int qty;
    float price;
    float total;
};

void line() {
    printf("------------------------------------------------------------\n");
}

int main() {
    struct Item items[MAX_ITEMS];
    char customer[50];
    int n;
    float subTotal = 0, gst = 0, discount = 0, grandTotal;
    int billNo;
    time_t t;

    time(&t);
    srand(time(0));
    billNo = rand() % 10000;

    printf("\n=========== ADVANCED BILLING SYSTEM ===========\n");

    printf("Enter Customer Name: ");
    scanf(" %[^\n]", customer);

    printf("Enter number of items: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nItem %d Name: ", i + 1);
        scanf(" %[^\n]", items[i].name);

        printf("Quantity: ");
        scanf("%d", &items[i].qty);

        printf("Price per unit: ");
        scanf("%f", &items[i].price);

        items[i].total = items[i].qty * items[i].price;
        subTotal += items[i].total;
    }

    gst = subTotal * GST_RATE;

    if (subTotal >= 5000)
        discount = subTotal * 0.10;  

    grandTotal = subTotal + gst - discount;

    FILE *fp = fopen("billing_history.txt", "a");

    line();
    printf("                    STORE BILL\n");
    line();
    printf("Bill No     : %d\n", billNo);
    printf("Customer    : %s\n", customer);
    printf("Date        : %s", ctime(&t));
    line();

    printf("%-15s %-10s %-10s %-10s\n", "Item", "Qty", "Price", "Total");

    for (int i = 0; i < n; i++) {
        printf("%-15s %-10d %-10.2f %-10.2f\n",
               items[i].name,
               items[i].qty,
               items[i].price,
               items[i].total);
    }

    line();
    printf("Sub Total   : %.2f\n", subTotal);
    printf("GST (18%%)  : %.2f\n", gst);
    printf("Discount   : %.2f\n", discount);
    line();
    printf("GRAND TOTAL: %.2f\n", grandTotal);
    line();
    printf("Thank You! Visit Again\n");

    fprintf(fp, "\nBill No: %d\nCustomer: %s\nTotal: %.2f\n-----------------------\n",
            billNo, customer, grandTotal);
    fclose(fp);

    return 0;
}
