#include<stdio.h>

int main() {

    int glass = 0, mug = 0;

    int k, g, m;

    scanf("%d %d %d", &k, &g, &m);

    while(k--){

        if(glass == g){

            glass = 0;

        }

        else if(mug == 0){

            mug = m;

        }

        else{

            int diff = g - glass;

            if(diff > mug){

                diff = mug;

            }

            glass += diff;

            mug -= diff;
        }
    }

    printf("%d %d", glass, mug);

    return 0;
}