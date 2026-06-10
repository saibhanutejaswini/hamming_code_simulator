#include <stdio.h>

int main()
{
    int parityType;
    char code[8];
    int h[8];
    int p1, p2, p4, error;
    int flipPos, i;

    printf("Enter parity type (1-Even, 2-Odd): ");
    scanf("%d", &parityType);

    printf("Enter 7-bit Hamming code: ");
    scanf("%s", code);

    for(i = 1; i <= 7; i++)
    {
        h[i] = code[i - 1] - '0';
    }

    printf("Enter bit position to flip (1-7): ");
    scanf("%d", &flipPos);

    h[flipPos] ^= 1;

    printf("Received Code: ");
    for(i = 1; i <= 7; i++)
    {
        printf("%d", h[i]);
    }
    printf("\n");

    p1 = h[1] ^ h[3] ^ h[5] ^ h[7];
    p2 = h[2] ^ h[3] ^ h[6] ^ h[7];
    p4 = h[4] ^ h[5] ^ h[6] ^ h[7];

    if(parityType == 2)
    {
        p1 = !p1;
        p2 = !p2;
        p4 = !p4;
    }

    error = p4 * 4 + p2 * 2 + p1;

    if(error == 0)
    {
        printf("No Error Detected\n");
    }
    else
    {
        printf("Error Position: %d\n", error);

        h[error] ^= 1;

        printf("Corrected Code: ");
        for(i = 1; i <= 7; i++)
        {
            printf("%d", h[i]);
        }
        printf("\n");
    }

    return 0;
}