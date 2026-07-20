/*

1
1	3
1	3	1
1	3	5	1
1	3	5	3	1
1	3	5	7	3	1

*/

#include <stdio.h>
int main() {
    int i, j;
    for(i = 1; i <= 6; i++) {    
        // First part: increasing odd numbers
        for(j = 1; j <= i; j++) {
            printf("%d ", 2*j - 1);
        }
        // Second part: decreasing odd numbers
        for(j = i - 2; j >= 1; j--) {
            printf("%d ", 2*j - 1);
        }
        printf("\n");
    }
    return 0;
}
