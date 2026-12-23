#include<stdio.h>

int main() {

    int total_case;

    int number_of_people;

    int hall_capacity;

    scanf("%d", &total_case);

    int current = 0;

    while(current < total_case){

        scanf("%d %d", &number_of_people, &hall_capacity);

        if(number_of_people > hall_capacity){
            printf("NO\n");
        }
        else{
            printf("YES\n");
        }

        current++;

        printf("%d", current);

    }

}