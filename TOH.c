//Name: Diya Manandhar
//Solution of TOH using Recursion.

#include<stdio.h>
void hanoi(int disk, char source, char dest, char aux){
    if(disk==1){
        printf("Move disk 1 from %c to %c\n",source,dest);
    }
    else{
        hanoi(disk-1,source,aux,dest);
        printf("Move disk %d from %c to %c\n",disk,source,dest);
        hanoi(disk-1,aux,dest,source);
    }
}
int main(){
    int disk=3;
    char source='A';
    char dest='B';
    char aux='C';
    hanoi(disk,source,dest,aux);
    return 0;}
