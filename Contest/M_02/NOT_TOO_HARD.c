#include<stdio.h>

int main() {

    int total_number, max_number, total_sum;

    scanf("%d %d\n", &total_number, &max_number);

    total_sum = 0;

    while(total_number--){

        int input;

        scanf("%d", &input);

        if(input <= max_number){
            total_sum += input;
        }
    }

    printf("%d", total_sum);


    return 0;
}