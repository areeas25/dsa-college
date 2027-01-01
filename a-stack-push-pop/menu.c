//1st, January, 2027
/*Create menu driven program for stack. 
printf("\n\n\t 1:Push the elements");
printf("\n\n\t 2: To display the elements");
printf("\n\n\t 3: Pop the element");
printf("\n\n\t 4: To check top element");
printf("\n\n\t 5: Exit");*/

#include <stdio.h>
#define maxsize 50

struct stack{
    int item[maxsize];
    int top; 
};

typedef struct stack Stack;

void push(Stack *s, int data){
    (s->top)++;
    s->item[s->top] = data;
}

int pop(Stack *s){
    int e = s->item[s->top];
    (s->top)--;
    return e;
}

void display(Stack s){
    printf("Elements are given below:\n");
    int b;
    b = s.top;
    int i = b;
    for(i; i >= 0; i--){
        printf("%d\n", s.item[s.top]);
        pop(&s);
    }
    printf("\n");
}

int main(){
    int choice;
    int a;

    Stack s1;
    s1.top = -1;
    push(&s1, 10);
    push(&s1, 20);
    push(&s1, 30);
    push(&s1, 40);

    printf("---Menu Driven Program for stack---\n");
    do{
        printf("Which operation would you like to do?\n");
        printf("1. Push the elements\n");
        printf("2. Display the elements\n");
        printf("3. Pop the elements\n");
        printf("4. Check the top element\n");
        printf("5. Exit\n");

        scanf("%d", &choice);

        switch(choice){

            case 1:
                printf("--Pushing Element--\n");
                printf("Enter element to push: ");
                scanf("%d", &a);
                push(&s1, a);
                printf("%d\n\n", s1.item[s1.top]);
                break;

            case 2:
                printf("--Displaying Element---\n");
                display(s1);
                break;

            case 3:
                printf("--Popping Element--\n");
                printf("The top element is being popped...\n");
                a = pop(&s1);
                printf("Popped element : %d\n\n", a);
                break;

            case 4:
                printf("--Checking top element--\n");
                printf("Top Element is: %d\n\n", s1.item[s1.top]);
                break;

            case 5:
                printf("Program ends here..\n");
                break;

            default:
                printf("Invalid number!! Please type valid option!!\n\n");
    }
    
}while (choice != 5);

return 0;
}