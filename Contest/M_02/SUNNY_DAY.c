#include<stdio.h>

int main() {

    int total_case;

    scanf("%d", &total_case);

    while(total_case--){

        int temp;

        scanf("%d", &temp);

        if(temp > 24){

            printf("YES\n");
        }

        else{

            printf("NO\n");
        }

    }

    return 0;
}