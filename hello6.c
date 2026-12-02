//even odd

// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter the number:");
//     scanf("%d",&n);

//     if(n/2==0)
//     printf("even");
//     else
//     printf("odd");
//     return 0;
// }

//greatest of three numbers
// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("enter three numbers");
//     scanf("%d %d %d",&a,&b,&c);

//     if(a>=b && a>=c)
//     printf("%d is greater",a);
//     else if (b>=c && b>=a)
//     printf("%d is greater",b);
//     else
//     printf("%d is greater",c);
//     return 0;



// }

//electricity bill calculator
// #include<stdio.h>
// int main(){
//     int units;
//     float bill;

//     printf("enter units:");
//     scanf("%d",&units);
//     if (units<0);
//     printf("invalid units");

//     else if (units<=100)
//     bill = units * 2;
//     printf("Bill = %.2f",bill);

//     else if (units<=200)
//     bill = 200+(units-100)*3;
//     printf("Bill = %.2f",bill);

//     else
//     bill = 500 + (units - 200)*5;
//     printf("Bill = %.2f", bill);
//     return 0;

// }

//student academic performance calculator
#include<stdio.h>
int main(){
    int a,b,c,d,e,total,marks;
    float avg , percentage;

    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

    total  = a+b+c+d+e;
    percentage= ((float)total/500)*100;
    avg = total/5;
    printf("total marks: %d\n",total);
    printf("percentage is: %.2f\n",percentage);
    printf("avg marks: %.2f\n",avg);

    if (a>=40 && b>=40 && c>=40 && d>=40 && e>=40)
    printf("Pass");
    else
    printf("Fail");
    return 0;
}