/* Coffee Shop Billing System with Loop */

#include <stdio.h>

int main() {

    int choice, quantity;
    float price = 0, Gross_Amount, discount = 0, GST, service_charge, Final_Amount;
    char again;   // for repeating the order

    do {

        printf("\n----------------- Coffee Shop Billing System ------------------\n");
        printf("1. Small (Rs.120)\n");
        printf("2. Medium (Rs.150)\n");
        printf("3. Large (Rs.180)\n");

        printf("\nEnter your cup size (1/2/3): ");
        scanf("%d", &choice);

        // Select cup size
        switch (choice) {
            case 1: price = 120; break;
            case 2: price = 150; break;
            case 3: price = 180; break;
            default:
                printf("Invalid choice!\n");
                continue; // restart loop
        }

        printf("Enter Quantity: ");
        scanf("%d", &quantity);

        // Calculations
        Gross_Amount = price * quantity;

        if (Gross_Amount > 500)
            discount = Gross_Amount * 0.10;
        else
            discount = 0;

        GST = (Gross_Amount - discount) * 0.05;
        service_charge = (Gross_Amount - discount) * 0.02;

        Final_Amount = (Gross_Amount - discount) + GST + service_charge;

        // Bill Print
        printf("\n-------- Bill Details --------\n");
        printf("---------- COFFEE SHOP ----------\n");

        printf("Cup Size: ");
        if (choice == 1) printf("Small\n");
        else if (choice == 2) printf("Medium\n");
        else printf("Large\n");

        printf("Quantity: %d\n", quantity);
        printf("Price per cup: Rs. %.2f\n", price);
        printf("Gross Amount: Rs. %.2f\n", Gross_Amount);
        printf("Discount: Rs. %.2f\n", discount);
        printf("GST (5%%): Rs. %.2f\n", GST);
        printf("Service Charge (2%%): Rs. %.2f\n", service_charge);

        printf("------------------------------------------\n");
        printf("Final Amount to be paid: Rs. %.2f\n", Final_Amount);
        printf("------------------------------------------\n");

        // Ask user if they want to order again
        printf("\nDo you want to order again? (y/n): ");
        scanf(" %c", &again);   // space before %c to avoid input issues

    } while (again == 'y' || again == 'Y');

    printf("\nThank you for visiting Coffee Shop! ☕\n");

    return 0;
}
