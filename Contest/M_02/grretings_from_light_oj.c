#include<stdio.h>

int main() {

    int a,b, total_case;

    scanf("%d", &total_case);

    for(int i = 1; i++; i <= total_case){

        scanf("%d %d",&a, &b);

        printf("Case %d: %d\n", i-1, a+b);
    }

}