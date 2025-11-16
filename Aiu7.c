#include <stdio.h>
#include <string.h>

int main() {
    char A[200], B[200];

    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = 0;

    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = 0;

    int lenA = strlen(A);
    int lenB = strlen(B);
    int found = 0;

    for (int i = 0; i <= lenA - lenB; i++) {
        int j = 0;
        while (j < lenB && A[i + j] == B[j]) {
            j++;
        }
        if (j == lenB) {
            found = 1;
            break;
        }
    }

    if (found)
        printf("Co");
    else
        printf("Khong");

    return 0;
}
