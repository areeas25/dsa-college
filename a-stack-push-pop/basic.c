//31st, december, 2026

//Structure
//user defined datatype. There are number of elements inside. 
#include <stdio.h>
#include <stdlib.h>
#define maxsize 50

struct stack{
    int top;                     //should point to negative number if there is no value.
    int items[maxsize];
};

typedef struct stack Stack;

void initStack(Stack *s){
    s->top = -1;    //indicating empty stack
}

int isEmpty(Stack *s){
    if (s->top == -1)
        return 1;

    else
        return 0;
}

int isFull(Stack *s){
    if (s->top == maxsize - 1)
        return 1;
    else
        return 0;
}

//pointer to structure
void push (Stack *s, int data){   
    if(isFull(s) == 1){ 
        printf("Data overflow");
        exit(1);
    }
    else{
    (s->top)++;   
    s->items[s->top] = data;
    }
}

int pop(Stack *s){
    if(isEmpty(s) ==1){
        printf("Data Underflow");
        exit(1);
    }
    else{
    int v = s->items[s->top];
    (s->top)--;
    return v;
    }
}

int main(){
   //pushing stack without using function.
    Stack s1;
    int a;
    s1.top = -1;

    s1.top = 0;
    s1.items[s1.top] = 10;   //pushing first item

    //s1.top = 1;
    //s1.items[s1.top] = 20;   //manually pushing two items

    s1.top++;
    s1.items[s1.top] = 30;

    //only top of the stack is visible. Other items will only be visible after popping top items.

    push(&s1, 40);

    printf("TOS: %d\n",s1.items[s1.top]);
    printf("%d\n",s1.top);

    a = pop(&s1);
    printf("Popped Element: %d\n", a);
    printf("TOS: %d\n",s1.items[s1.top]);
    return 0;
}