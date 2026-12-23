#include<stdio.h>

int main() {

    int r_d, r_e;

    scanf("%d %d", &r_d, &r_e);

    int c_d, c_e;

    scanf("%d %d", &c_d, &c_e);

    int res_d, res_e;

    res_d = r_d + c_d;

    res_e = r_e + c_e;

    if(res_d > res_e){

        printf("Dominater\n");

    }

    else{

        printf("Everule\n");
    }

    return 0;
}