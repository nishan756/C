#include <stdio.h>

int main(){

    int total_case;
    scanf("%d", &total_case);

    while(total_case--){
        int n, m;
        scanf("%d %d", &n, &m);

        if(m >= n){
            printf("0\n");
        }
        else {
            int ans = n - m;
            printf("%d\n", ans);
        }
    }

    return 0;
}