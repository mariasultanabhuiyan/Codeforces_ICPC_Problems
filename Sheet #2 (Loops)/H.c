#include <stdio.h>

int main() {
    int X;
    scanf("%d", &X);

    if (X <= 1) {
        printf("NO\n");
        return 0;
    }

    for (int i = 2; i * i <= X; i++) {
        if (X % i == 0) {
            printf("NO\n"); 
            return 0;
        }
    }

    printf("YES\n"); 
    return 0;
}