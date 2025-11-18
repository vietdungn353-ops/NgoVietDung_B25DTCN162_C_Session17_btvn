#include <stdio.h>
#include <string.h>
int main() {
    char A[300], B[200];
    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = 0;
    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = 0;
    if (strstr(A, B) != NULL)
        printf("YEAH!\n");
    else
        printf("HELL NAHH!\n");
    return 0;
}
