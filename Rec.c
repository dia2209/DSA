//Head Recursion
#include<stdio.h>
void display(int n){
    if(n==0) return;
    if(n>0){
        display(n-1);
        printf("%d ",n);
    }
}
int main(){
    int n=3;
    display(n);
}