#include <stdio.h>

int main()
 {
 	int i;
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];

    for (i = 0; i < 12; i++)
        printf("%d ", *(ptr + i));
    printf("\n");

   
    int *row2 = &grid[1][0];
    printf("%d %d %d %d\n", row2[0], row2[1], row2[2], row2[3]);

  
    for ( i = 0; i < 12; i++)
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    printf("\n");

    int *last = &grid[2][3];
    printf("%d\n", *last);

    return 0;
}

