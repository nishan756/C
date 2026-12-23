#include <stdio.h>

int main(){
    int total_case;
    scanf("%d", &total_case);

    while(total_case--){
        int candy;
        scanf("%d", &candy);

        if(candy%3 == 0){
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }

    return 0;
}