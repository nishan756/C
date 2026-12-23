#include <stdio.h>

int main(){
    int total_case;
    scanf("%d", &total_case);

    while(total_case--){
        int chef_age;
        scanf("%d", &chef_age);

        int chefinas_age = chef_age-10;

        printf("%d\n", chefinas_age);
    }

    return 0;
}