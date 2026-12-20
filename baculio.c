#include <stdio.h>

int main() {

    int score[10];
    int total = 0;
    float average;
    int highest, lowest;
    int count = 0;
    int i;

    printf("VOLLEYBALL SCORE ANALYZER\n");

    // Input scores of 10 players
    for (i = 0; i < 10; i++) {

        printf("Enter score of Player %d: ", i + 1);
        scanf("%d", &score[i]);

        total = total + score[i];

        // Check highest and lowest scores
        if (i == 0) {
            highest = score[i];
            lowest = score[i];
        }
        else {
            if (score[i] > highest) {
                highest = score[i];
            }

            if (score[i] < lowest) {
                lowest = score[i];
            }
        }

        // Count scores of 15 or above
        if (score[i] >= 15) {
            count++;
        }
        else {
            count = count;
        }
    }

    // Calculate average
    average = total / 10.0;

    // Display results
    printf("\n--- SCORE RESULTS ---\n");

    printf("\nAll Player Scores:\n");

    for (i = 0; i < 10; i++) {
        printf("Player %d: %d\n", i + 1, score[i]);
    }

    printf("\nTotal Score: %d\n", total);
    printf("Average Score: %.2f\n", average);
    printf("Highest Score: %d\n", highest);
    printf("Lowest Score: %d\n", lowest);

    printf("Players who scored 15 or above: %d\n", count);

    return 0;
}
