#include <stdio.h>

int main() {
    // Declare variables for user input
    int start, end;

    // Get user input for the range of tables
    printf("Enter the starting and ending values for the tables (e.g., 2 5): ");
    scanf("%d %d", &start, &end);

    // Ensure the input is valid
    if (start > end) {
        printf("Invalid input. Starting value should be less than or equal to the ending value.\n");
        return 1; // Exit program with an error code
    }

    // Calculate the number of rows and columns for the 2D array
    const int rows = end - start + 1;
    const int columns = 10;

    // Declare a 2D array to store tables
    int tables[rows][columns];

    // Populate the 2D array with tables
    for (int i = start; i <= end; ++i) {
        for (int j = 1; j <= columns; ++j) {
            // Store the result of multiplication in the array
            tables[i - start][j - 1] = i * j;
        }
    }

    // Print the tables
    printf("\nMultiplication Tables:\n");

    for (int i = 0; i < rows; ++i) {
        for (int j = 1; j <= columns; ++j) {
            // Print each element in the table
            printf("%4d ", tables[i][j - 1]);
        }
        // Move to the next line for a new row
        printf("\n");
    }

    return 0;
}