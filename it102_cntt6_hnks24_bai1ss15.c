#include <stdio.h>
int signal(int a, int b) {
    return a - b;
}
int calculate volume(int a, int b) {
    return a * b;
}
int main() {
    int x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printf("signal %d and %d : %d\n", x, y, signal(x, y));
    printf("accumulation %d and %d : %d\n", x, y,accumulation (x, y));
    return 0;
}