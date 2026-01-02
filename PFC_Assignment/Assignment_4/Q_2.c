/* Assignment 4 – Question 2
Find the maximum of two numbers using a function with pointer arguments.
*/

#include <stdio.h>

int max(int *a, int *b) {
    return (*a > *b) ? *a : *b;
}

int main() {
    int x, y;

    scanf("%d %d", &x, &y);
    printf("%d\n", max(&x, &y));

    return 0;
}
