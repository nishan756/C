#include<stdio.h>

int main() {


    int total;

    scanf("%d", &total);

    while(total--){

        int req, col, res;

        scanf("%d %d", &req, &col);

        res = req - col;

        printf("%d\n", res);
    }
    return 0;
}