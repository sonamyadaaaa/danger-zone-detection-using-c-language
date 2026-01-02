#include <stdio.h>

/* Function to scan and detect danger zones */
void detectDanger(int rows, int cols, int grid[rows][cols]) {
    int i, j;
    int found = 0;

    printf("\nDanger Zones Found at:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (grid[i][j] == 1) {
                printf("Row %d, Column %d\n", i, j);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("No danger zones detected.\n");
    }
}

int main() {
    int rows, cols;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    int grid[rows][cols];

    printf("\nEnter the elements (0 = Safe Zone, 1 = Danger Zone):\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    detectDanger(rows, cols, grid);

    return 0;
}
