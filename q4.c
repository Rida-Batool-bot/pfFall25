#include<stdio.h> 

  

#define MAX 4 

  

int stack[MAX]; 

int top = -1; 

  

  

void push(int stack[], int *top) 

{ 

    int value; 

    if(*top == MAX - 1) 

    { 

        printf("stack is overflowing,no more values can be added.\n"); 

    }  

    else  

    { 

        printf("Enter number to push or add: "); 

        scanf("%d", &value); 

        (*top)++;   

        stack[*top] = value; 

        printf("Aadded %d in stack\n", value); 

    } 

} 

  

  

void pop(int stack[], int *top) 

{ 

    if(*top == -1) 

    { 

        printf("stack underflow,nothing to remove.\n"); 

    }  

    else  

    { 

        printf("removed %d from stack\n", stack[*top]); 

        (*top)--;  

    } 

} 

  

  

void peek(int stack[], int top) 

{ 

    if(top == -1) 

    { 

        printf("stack empty no top element!\n"); 

    }  

    else  

    { 

        printf("Top element is: %d\n", stack[top]); 

    } 

} 

  

  

void display(int stack[], int top) 

{ 

    if(top == -1) 

    { 

        printf("Stack is empty!\n"); 

    }  

    else  

    { 

        printf("Stack elements are:\n"); 

        for(int i = top; i >= 0; i--) 

        { 

            printf("%d\n", stack[i]); 

        } 

    } 

} 

  

int main() 

{ 

    int choice; 

    do { 

        printf("\n=== Stack Menu ===\n"); 

        printf("1. PUSH\n"); 

        printf("2. POP\n"); 

        printf("3. PEEK\n"); 

        printf("4. DISPLAY\n"); 

        printf("5. EXIT\n"); 

        printf("Enter choisce: "); 

        scanf("%d", &choice); 

  

        if(choice == 1) 

        { 

            push(stack, &top); 

        }  

        else if(choice == 2) 

         

        { 

            pop(stack, &top); 

        }  

        else if(choice == 3) 

        { 

            peek(stack, top); 

        }  

        else if(choice == 4) 

        { 

            display(stack, top); 

        }  

        else if(choice == 5) 

        { 

             

            printf("Exiting...\n"); 

        }  

        else 

        { 

             

               printf("Wrong choice!\n"); 

        } 

  

    } while(choice != 5); 

  

    return 0; 

} 