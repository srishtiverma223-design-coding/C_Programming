/*

1
2	4
1	3	5
2	4	6	8
1	3	5	7	9

*/

#include <stdio.h>
int main() {
    int i, j, n = 5;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            
            if(i%2==0) {
                printf("%d ",j*2);
            }
            else {
                printf("%d ", 2 * j-1);     
            }

        }
        printf("\n");
    }
    return 0;
}
