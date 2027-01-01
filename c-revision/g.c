#include <stdio.h>
int main(){
    //resulting sum of first and last digit:
    int n, a, b, sum;
    printf("Enter four digit number: ");
    scanf("%d", &n);
    a = n/1000;
    printf("First digit: %d\n", a);
    b = n%10;
    printf("Last digit: %d\n", b);
    sum = a+b;
    printf("Sum: %d", sum);
    int high;
    int low;
    int c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b && a >c){
        high = a;
        if(b>c){
            low = c;
        }
        else{
            low = b;
        }
    }

    if (b > a && b >c){
        high = b;
        if(a>c){
            low = c;
        }
        else{
            low = a;
        }
    }

    if (c > a && c >a){
        high = c;
        if(a>b){
            low = b;
        }
        else{
            low = a;
        }
    }

    printf("Highest number: %d\n", high);
    printf("Lowest number: %d\n", low);

    return 0;
}
