#include<stdio.h>

int main() {

    int total_case, required, collected, current;

    scanf("%d", &total_case);

    current = 0;

    while(current < total_case){

        scanf("%d %d", &required, &collected);

        int remaining = required - collected;

        printf("%d\n", remaining);

        current++;

    }

    return 0;
}