
#include <stdio.h>
#include <math.h>

int main() {

    int data[100], code[110] = {0};
    int m, r = 0, total;
    int i, j, k, count;

    printf("Enter number of data bits: ");
    scanf("%d", &m);

    printf("Enter data bits one by one:\n");

    for(i = 0; i < m; i++) {
        scanf("%d", &data[i]);
    }
    while(pow(2, r) < m + r + 1) {
        r++;
    }
    total = m + r;
    j = 0;

    for(i = 1; i <= total; i++) {
        if((i & (i - 1)) != 0) {
            code[i] = data[j];
            j++;
        }
    }

    for(i = 0; i < r; i++) {

        int pos = pow(2, i);
        count = 0;
        for(j = 1; j <= total; j++) {
            if((j & pos) != 0 && j != pos) {
                if(code[j] == 1) {
                    count++;
                }
            }
        }

        code[pos] = count % 2;
    }

    printf("\nHamming code: ");

    for(i = 1; i <= total; i++) {
        printf("%d", code[i]);
    }

    printf("\nNo. of Parity bits: %d\n", r);

    return 0;
}
