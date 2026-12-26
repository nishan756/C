#include <stdio.h>

int arr[200001];

int main() {

    int n;

    scanf("%d", &n);

    int present;

    for(int i = 0; i < n - 1; i++){

        scanf("%d", &present);

        arr[present] = 1;
    }

    for(int j = 1; j <= n; j++){

        if(arr[j] == 0){
            printf("%d\n", j);
        }
    }
}