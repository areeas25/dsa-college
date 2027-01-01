//30th, december, 2026
#include <stdio.h>
//unsigned integer
int main(){
    unsigned a, b;
    a = 5;
    b = ~a;
    printf("%u\n", b);

    //shifting bitwise
    int c = 20;
    int d = 20 << 1;
    int e = 20 >>1;

    printf("d = %d\n", d);
    printf("e = %d\n", e);
    return 0;
}