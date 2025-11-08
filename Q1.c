#include<stdio.h>
void check(int limit, int trans){
    if(limit >= trans){
        printf("APPROVED!\n");
        printf("Remaining limit: %d\n", limit - trans);
    }
    else{
        printf("REJECTED!\n");
        printf("Remaining limit: %d\n", limit);  
    }
}

int main(){
    int limit, trans;
    printf("Enter your remaining limit(Must be less than $5000):");
    scanf("%d", &limit);
    printf("Enter your transaction amount:");
    scanf("%d", &trans);
    check(limit, trans);
    return 0;
}
