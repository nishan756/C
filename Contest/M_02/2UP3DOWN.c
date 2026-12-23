#include<stdio.h>
#include<stdlib.h>

int main() {

    int x, y;

    scanf("%d %d", &x, &y);

    //IP UP, THEN RES WILL NEG ELSE POS

    //UP -> 2 OR LESS

    //DOWN -> 3 OR LESS

    int res = x - y;

    if(res < 0){ //Moving Up
        if(abs(res) <= 2){
            printf("Yes\n");
        }
        else{
            printf("No\n");
        }
    }

    else{ //Moving Down

        if(res <= 3){
            printf("Yes\n");
        }
        else{
            printf("No\n");
        }

    }

    return 0;
}

//Nishan