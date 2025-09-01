//Name:Diya Manandhar
//Sum of natural number
#include<stdio.h>
int sum(int n){
    if(n==1){
        return 1;
    }
    else return n+sum(n-1);
}

int main(){
    int n;
    printf("Enter a natural number: ");
    scanf("%d",&n);
    if(n<=0){
        printf("Enter a positive number");
    }
    else{
        printf("The sum is %d\n",sum(n));
    }
    return 0;
}