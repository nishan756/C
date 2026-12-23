#include<stdio.h>

int main() {


    int total_case;

    scanf("%d", &total_case);

    int a, b, c, d, e, f;

    scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &e, &f);


    while(total_case--){

        int count;

        int i = 0;
            
            if(a == 6){

                count += 1;

            }

            else{

                count = 0;

            }

            if(b == 6){

                count += 1;
            }

            else{

                count = 0;

            }

            if(c == 6){

                count += 1;

            }

            else{

                count = 0;

            }

            if(d == 6){

                count += 1;

            }

            else{

                count = 0;

            }

            if(e == 6){

                count += 1;

            }

            else{

                count = 0;

            }

            if(f == 6){

                count += 1;

            }

            else{

                count = 0;

            }

        if(count >= 3){

            printf("YES\n");
            
        }


    }

    return 0;
}