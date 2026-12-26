#include<stdio.h>

int main() {

    int arr[5] = {0,1,2,3,4};

    int i = 0;

    while(i < 5){

        printf("Number : %d -> Location: %p\n", arr[i], &arr[i]);

        i++;
    }


    //2D Array

    int two_d_arr[5][3] = {{0,1,2}, {3,4,5}, {6,7,8}};

    for(int i = 0; i < 5; i++){

        for (int j = 0; j < 3; j++){

            printf("Number: %d -> Location: %p\n", two_d_arr[i][j], &two_d_arr[i][j]);
        }
    }
}