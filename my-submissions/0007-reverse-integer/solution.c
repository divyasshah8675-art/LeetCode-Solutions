int stack[100];
int top=-1;
void push(int x){
    stack[++top]=x;
}

int pop(){
    return stack[top--];
}

int reverse(int x){
    if(x==-2147483648) return 0;
    int i=0;
    bool isNegative=false;
    if(x<0){
        x=x*(-1);
        isNegative=true;
    }
    while(x!=0){
    push(x%10);
    x=x/10;
    }
    int sum=0;
    while(top!=-1){
        if(sum<=-2147483648 || sum>=2147483647){
            return 0;
        }
        sum=sum+(pop()*pow(10,i));
        i++;
    }
     if(sum<=-2147483648 || sum>=2147483647){
            return 0;
        }
    if(isNegative==true){
        return (-sum);
    }
    else return sum;
}

