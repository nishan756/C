#include<stdio.h>

int main(){

    int total;

    scanf("%d", &total);

    while(total--){

        int school, student, passed;

        scanf("%d %d %d", &school, &student, &passed);

        int total_student = school*student;

        if((total_student * 50)/100 < passed){

            printf("YES\n");
        }
        else{

            printf("NO\n");
        }
    }

    return 0;
}