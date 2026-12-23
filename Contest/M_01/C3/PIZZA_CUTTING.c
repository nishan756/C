#include<stdio.h>

int main() {


    int total;

    scanf("%d", &total);

    while(total--){

        int number_of_cuts;

        scanf("%d", &number_of_cuts);

        if(number_of_cuts % 2 == 0 || number_of_cuts == 1){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}