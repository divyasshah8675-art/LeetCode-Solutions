#include <stdlib.h>
#include <string.h>

int top = -1;
int stack[1000];

void push(int a){
    stack[++top] = a;
}

int pop(){
    return stack[top--];
}

int calPoints(char** a, int operationsSize) {
    top = -1;
    for(int i = 0; i < operationsSize; i++){
        if(strcmp(a[i], "+") == 0){
            push(stack[top] + stack[top-1]);
        }
        else if(strcmp(a[i], "D") == 0){
            push(stack[top] * 2);
        }
        else if(strcmp(a[i], "C") == 0){
            pop();
        }
        else {
            int num = atoi(a[i]);
            push(num);
        }
    }

    int result = 0;
    while(top != -1){
        result += pop();
    }
    return result;
}
