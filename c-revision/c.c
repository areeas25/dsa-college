#include <stdio.h>
int main(){
    int a[4] = {2,3,7};
    int i;
    for (i = 2; i >=0; i--){
        printf("%d ", a[i]);
    }

    printf("\n");

    //shifting elements my adding one element
    a[3] = a[2];
    a[2] = a[1];
    a[1] = 6;

    for(i=0;i<4;i++){
        printf("%d ", a[i]);
    }

    printf("\a");
        return 0;


}