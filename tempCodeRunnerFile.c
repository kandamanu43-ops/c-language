// print n to 1
#include <stdio.h>

// Recursive function
void printNto1(int n) {
    if (n == 0)
        return;   // base case (stop)

    printf("%d ", n);   // print current number
    printNto1(n - 1);   // recursive call
    return;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printNto1(n);

    return 0;
}
