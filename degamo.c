#include <stdio.h>

int main() {
    float sales[10];
    float total = 0, average;
    float highest, lowest;
    int count = 0;

    printf("GASOLINE STATION SALES\n");

    // Input 10 transactions
    for(int i = 0; i < 10; i++) {
        printf("Enter liters for transaction %d: ", i + 1);
        scanf("%f", &sales[i]);

        total += sales[i];

        // Find highest and lowest
        if(i == 0) {
            highest = sales[i];
            lowest = sales[i];
        } else {
            if(sales[i] > highest) {
                highest = sales[i];
            }

            if(sales[i] < lowest) {
                lowest = sales[i];
            }
        }

        // Count transactions reaching 50 liters
        if(sales[i] >= 50) {
            count++;
        } else {
            count += 0;
        }
    }

    average = total / 10;

    // Display results
    printf("\n--- SALES SUMMARY ---\n");

    for(int i = 0; i < 10; i++) {
        printf("Transaction %d: %.2f liters\n",
               i + 1, sales[i]);
    }

    printf("\nTotal Sales: %.2f liters\n", total);
    printf("Average Sales: %.2f liters\n", average);
    printf("Highest Sales: %.2f liters\n", highest);
    printf("Lowest Sales: %.2f liters\n", lowest);
    printf("Transactions with 50 liters or above: %d\n",
           count);

    return 0;
}