#include<stdio.h>

int main() {

    int total_case;

    scanf("%d", &total_case);

    while (total_case--)
    {
        int x, y, res;

        scanf("%d %d", &x, &y);

        res = y - x;

        printf("%d\n", res);
    }
    


    return 0;
}