#include<stdio.h>

int main() {

    int x = 0;

    int y = 1;

    printf("%d\n", x && y); // False

    x ++;

    printf("%d\n", x && y); // True

    return 0;
}