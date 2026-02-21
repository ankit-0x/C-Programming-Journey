#include <stdio.h>

int main() {
    // Define the size of the 2D array to store tables
    const int rows = 10;
    const int columns = 10;

    // Declare a 2D array to store tables
    int tables[rows][columns];

    // Populate the 2D array with tables
    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= columns; ++j) {
            // Store the result of multiplication in the array
            tables[i - 1][j - 1] = i * j;
        }
    }

    // Print the tables
    printf("Multiplication Tables:\n");

    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= columns; ++j) {
            // Print each element in the table
            printf("%4d ", tables[i - 1][j - 1]);
        }
        // Move to the next line for a new row
        printf("\n");
    }

    return 0;
}
