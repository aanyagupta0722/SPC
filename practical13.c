//binary digit
#include<stdio.h>
int main(){
    int n , digit , valid = 1;

    printf("enter a number:");
    scanf("%d",&n);

    while(n>0){
        digit = n%10;

        if (digit !=0 && digit !=1) {
            valid = 0;
            break;
        }
        n=n/10;
    }
    if (valid)
    printf("binary digit");
    else
    printf("not a binary digit");

    return 0;
}
