//leetcode practice questions 

//palindrome number
// #include<stdio.h>
// int main(){
//     int n, original,reverse = 0 , remainder;
//     scanf("%d",&n);

//     original = n;

//     while (n !=0)
//     {
//         remainder = n%10;
//         reverse = reverse * 10 + remainder;
//         n= n/10;
//     }
//     if(original == reverse)
//        printf("palindrome");
//     else
//        printf("not palindrome");

//        return 0;



// }


// string function
// #include<stdio.h>
// int main(){
//     char name[20];

//     printf("enter your name");
//     scanf("%s",name);

//     printf("Your name is %s",name);
//     return 0;
// }

//strlen()- length
// #include<stdio.h>
// #include<string.h>

// int main()
// {
//     char str[100];
//     scanf("%s",str);
//     printf("%lu", strlen(str));
//     return 0;
// }

//binary digit
// #include<stdio.h>
// int main(){
//     int n , digit , valid = 1;

//     printf("enter a number:");
//     scanf("%d",&n);

//     while(n>0){
//         digit = n%10;

//         if (digit !=0 && digit !=1) {
//             valid = 0;
//             break;
//         }
//         n=n/10;
//     }
//     if (valid)
//     printf("binary digit");
//     else
//     printf("not a binary digit");

//     return 0;
// }


//sum of binary digit
