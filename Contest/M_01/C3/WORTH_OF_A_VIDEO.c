#include<stdio.h>

int main() {

    int total;

    scanf("%d", &total);

    while(total--){

        int s;

        scanf("%d", &s);

        int result = 24*1000*s;

        printf("%d\n", result);

    }

    return 0;
}