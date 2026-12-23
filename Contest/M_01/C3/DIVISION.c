#include<stdio.h>

int main() {


    int total;

    scanf("%d", &total);

    while(total--){

        int rating;

        scanf("%d", &rating);

        printf("Division ");

        if(rating >= 1900){

            printf("1\n");
        }

        else if(rating >= 1600 && rating <= 1899){

            printf("2\n");
        }

        else if(rating >= 1400 && rating <= 1599){

            printf("3\n");
        }

        else if(rating <= 1399){

            printf("4\n");
        }
    }
    return 0;
}