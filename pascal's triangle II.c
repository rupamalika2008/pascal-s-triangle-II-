#include <stdlib.h>

int* getRow(int rowIndex, int* returnSize) {
    *returnSize = rowIndex + 1;
    int* row = (int*)malloc((*returnSize) * sizeof(int));
    
    // Initialize all elements to 1
    for (int i = 0; i <= rowIndex; i++) {
        row[i] = 1;
    }
    
    // Update values from row 2 up to rowIndex
    for (int i = 2; i <= rowIndex; i++) {
        // Traverse backwards to avoid overwriting needed values
        for (int j = i - 1; j > 0; j--) {
            row[j] = row[j] + row[j - 1];
        }
    }
    
    return row;
}
