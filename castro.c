#include <stdio.h>

int main() {

    float speed[10];
    float total = 0, average;
    float highest, lowest;
    int count = 0;
    int i;

    printf("INTERNET SPEED ANALYZER\n");

    // Input 10 download speeds
    for (i = 0; i < 10; i++) {
        printf("Enter speed of connection %d: ", i + 1);
        scanf("%f", &speed[i]);

        total = total + speed[i];
    }

    // Calculate average
    average = total / 10;

    // Initialize highest and lowest
    highest = speed[0];
    lowest = speed[0];

    // Analyze the speeds
    for (i = 0; i < 10; i++) {

        if (speed[i] > highest) {
            highest = speed[i];
        }

        if (speed[i] < lowest) {
            lowest = speed[i];
        }

        if (speed[i] >= 50) {
            count++;
        } else {
            count = count;
        }
    }

    // Display results
    printf("\n--- RESULTS ---\n");

    printf("Download Speeds: ");

    for (i = 0; i < 10; i++) {
        printf("%.2f ", speed[i]);
    }

    printf("\nTotal: %.2f Mbps", total);
    printf("\nAverage: %.2f Mbps", average);
    printf("\nHighest Speed: %.2f Mbps", highest);
    printf("\nLowest Speed: %.2f Mbps", lowest);
    printf("\nConnections with 50 Mbps or above: %d\n", count);

    return 0;
}