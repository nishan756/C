#include<stdio.h>

int main() {

    int a, b, c;

    scanf("%d%d%d", & a, & b, & c);

    if(a > b && a > c){

        printf("%d %d %d", a, b, c);
    }

    else if(a > b && a < c){

        printf("%d %d %d", c, a, b);
    }

    else if(a < b && a > c){

        printf("%d %d %d", b, c, a);
    }

    else if(a < b && a < c){

        printf("%d %d %d", b, c, a);
    }

    return 0;
}