#include<stdio.h>

#include<math.h>

int main(){

    int total;

    scanf("%d", &total);

    while(total--){

        int aircraft, passengers;

        scanf("%d %d", &aircraft, &passengers);

        int number_of_aircraft = ceil((double)passengers / 100);

        if(number_of_aircraft - aircraft <= 0){

            printf("%d\n", 0);
        }
        else{

            int extra = number_of_aircraft - aircraft;

            printf("%d\n", extra);
        }
        
    }
}