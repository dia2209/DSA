//Name: Diya Manandhar
//Solution of Fibonacci Series using Recursion.

#include<stdio.h>
int fibonacci(int n){
    if(n==0) return 0;
    else if(n==1) return 1;
    else{
        return fibonacci(n-1)+fibonacci(n-2);
    }
}

void fibseries(int n){
    printf("The fibonacci series is: ");
     printf("0 ");
     printf("1 ");
     for(int i=2; i<=n;i++){
        printf("%d ",fibonacci(i));
     }
}

int main(){
    int n=10;
    fibonacci(n);
    fibseries(n);
    return 0;
}