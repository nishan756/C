#include<stdio.h>

int main() {

    int total;

    scanf("%d", &total);

    while(total--){

        int chef_plate, peoples_take;

        scanf("%d %d", &chef_plate, &peoples_take);

        int chef_can_server = chef_plate / peoples_take;

        if(chef_can_server > 20){

            printf("20\n");

        }

        else{

            printf("%d\n", chef_can_server);

        }
    }

    return 0;
}