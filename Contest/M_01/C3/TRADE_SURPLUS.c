#include<stdio.h>

int main() {

    int total;

    scanf("%d", &total);

    while(total--){

        int a_expo, a_impo, b_expo, b_impo;

        scanf("%d %d %d %d", &a_expo, &a_impo, &b_expo, &b_impo);

        int net_expo_a = a_expo - a_impo;

        int net_expo_b = b_expo - b_impo;

        int c_net = -(net_expo_a + net_expo_b);

        if(c_net <= 0){

            printf("NO\n");
            
        }

        else{

            printf("YES\n");

        }
    }

    return 0;
}