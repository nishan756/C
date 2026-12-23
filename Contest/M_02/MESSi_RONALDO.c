#include<stdio.h>

int main() {

    int g_m, a_m, g_r, a_r;

    scanf("%d %d %d %d", &g_m, &a_m, &g_r, &a_r);

    int p_m = (g_m * 2) + (a_m * 1);

    int p_a = (g_r * 2) + (a_r * 1);

    if(p_m > p_a){

        printf("Messi\n");
    }

    else if(p_m < p_a){

        printf("Ronaldo\n");
    }

    else{

        printf("Equal\n");
    }

    return 0;
}

//Nishan