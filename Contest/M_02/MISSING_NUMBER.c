#include<stdio.h>

int present_arr[20001];

int main() {

    int n;

    scanf("%d", &n);

    int present;

    for(int i = 0; i < n - 1; i++){

        scanf("%d", &present);

        present_arr[present] = 1;
    }

    for(int i = 1; i <= n; i++){

        if(present_arr[i] == 0){

            printf("%d\n", i);
        }
    }

    return 0;
}