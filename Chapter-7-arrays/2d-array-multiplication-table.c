#include <stdio.h>

int main() {
    int rows, cols;

    // Get user input for rows and columns
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Get user input for the base number
    int baseNumber;
    printf("Enter the base number for the multiplication table: ");
    scanf("%d", &baseNumber);

    // Define a 2D array to store the multiplication table
    int table[rows][cols];

    // Populate the 2D array with the multiplication table
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            table[i][j] = (i + 1) * baseNumber * (j + 1);
        }
    }

    // Display multiplication table
    printf("Multiplication Table for %d (up to %d rows and %d columns):\n", baseNumber, rows, cols);
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            printf("%d ", table[i][j]);
        }
        printf("\n");
    }

    return 0;
}



