#include <stdio.h>

int main(void){
    int a[4] = {2,3,7};

    //reverse print
    for(int i = 2; i >= 0; i--){
        printf("%d", a[i]);
    }

    printf("\n");
    
    a[1] = 6;

    for(int i = 2; i >= 0; i--){
        printf("%d", a[i]);
    }

    return 0;
}