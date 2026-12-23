#include<stdio.h>

#include<math.h>

int main(){

    int total;

    scanf("%d", &total);

    while(total--){

        int number_of_assignment, number_of_minute, number_of_days;

        scanf("%d %d %d", &number_of_assignment, &number_of_minute, &number_of_days);

        int target_number_of_minute = number_of_assignment*number_of_minute;

        int required_number_of_minute = number_of_days*24*60;

        if(required_number_of_minute < target_number_of_minute){

            printf("NO\n");

        }

        else{

            printf("YES\n");
        }


    }

    return 0;
}