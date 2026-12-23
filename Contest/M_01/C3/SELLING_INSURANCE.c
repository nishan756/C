#include<stdio.h>

int main() {

    int total;

    scanf("%d", &total);

    while(total--){

        int cost;

        scanf("%d", &cost);

        int earned = cost * 20 / 100;

        if(earned >= 100){

            printf("%d\n", 0);

        }

        else if(earned == 0){

            printf("%d\n", -1);

        }

        else{

            int extra = (100 + earned - 1) / earned;

            printf("%d\n", extra);
        }
    }

    return 0;
}