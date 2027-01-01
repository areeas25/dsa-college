//30th, december, 2026
//pointers in c

#include <stdio.h>

int main(){
    int a  =  2;
    //a = value = *p
    //&a = address = p
    int *p = &a;
    printf("a = %d\n", a);
    printf("&a = %u\n", &a);
    printf("p = %d\n", p);
    printf("*p = %u\n", *p);

    //pointers can change address

    int b = 3;
    p = &b;
    printf("new p = %u\n", p);
    printf("new *p = %d\n", *p);
    printf("b = %d\n", b);
    printf("&b = %u\n", &b);

    p = p+1;  //+1 = 4bytes
    printf("newww p = %u\n", p);
    printf("newww *p = %d\n", *p);

    //pointers in array

    int s[5] = {6,3,2,4,9};
    int *t = &s[2];
    printf("t = %d\n", *t);
    t = t+2;
    printf("t+2 = %d\n", *t);

    //transversing array using pointers
    t = &s[0];
    int i = 0;
    do{
        *t = *t+2;
        printf("%d\n", *t);
        t++;
        i++;
    }while(i < 5);

    return 0;
}