#include <stdio.h>

int main() {
    int data[100], divisor[20], temp[120];
    int dataLen, divisorLen, i, j;

    printf("Enter number of data bits: ");
    scanf("%d", &dataLen);

    printf("Enter data bits one by one:\n");
    for(i = 0; i < dataLen; i++) {
        scanf("%d", &data[i]);
    }

    printf("Enter number of divisor (generator) bits: ");
    scanf("%d", &divisorLen);

    printf("Enter divisor bits one by one:\n");
    for(i = 0; i < divisorLen; i++) {
        scanf("%d", &divisor[i]);
    }

    for(i = 0; i < dataLen; i++) {
        temp[i] = data[i];
    }
    for(i = dataLen; i < dataLen + divisorLen - 1; i++) {
        temp[i] = 0;
    }

    int totalLen = dataLen + divisorLen - 1;

    for(i = 0; i <= totalLen - divisorLen; i++) {
        if(temp[i] == 1) {
            for(j = 0; j < divisorLen; j++) {
                temp[i + j] = temp[i + j] ^ divisor[j];
            }
        }
    }

    printf("\nCRC remainder (check bits): ");
    for(i = totalLen - (divisorLen - 1); i < totalLen; i++) {
        printf("%d", temp[i]);
    }

    printf("\nTransmitted codeword: ");
    for(i = 0; i < dataLen; i++) {
        printf("%d", data[i]);
    }
    for(i = totalLen - (divisorLen - 1); i < totalLen; i++) {
        printf("%d", temp[i]);
    }

    printf("\nNo. of CRC bits: %d\n", divisorLen - 1);

    return 0;
}