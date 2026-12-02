//student academic performance calculator
// #include<stdio.h>
// int main(){
//     int a,b,c,d,e,total,marks;
//     float avg , percentage;

//     scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

//     total  = a+b+c+d+e;
//     percentage= ((float)total/500)*100;
//     avg = total/5;
//     printf("total marks: %d\n",total);
//     printf("percentage is: %.2f\n",percentage);
//     printf("avg marks: %.2f\n",avg);

//     if (a>=40 && b>=40 && c>=40 && d>=40 && e>=40)
//     printf("Pass");
//     else
//     printf("Fail");
//     return 0;
// }

//Smart Electricity Bill Calculator
// #include<stdio.h>
// int main(){
//     int previous, current,units;
//     float energy,maintenance,duty,total;
//     scanf("%d", &previous);
//     scanf("%d", &current);

//     units = current - previous;
//     energy = units * 6.50;
//     maintenance = 150.00;
//     duty = energy * 5 / 100;
//     total = energy + maintenance + duty;

//     printf("Units Consumed: %d\n", units);
//     printf("Energy Charges: %.2f\n", energy);
//     printf("Maintenance Charges: %.2f\n", maintenance);
//     printf("Electricity Duty: %.2f\n", duty);
//     printf("Total Bill: %.2f\n", total);

//     return 0;
// }

//employee salary and tax calculator
// #include<stdio.h>
// int main(){
//     float basic,hra,da,gross,pf;
//     float tax = 200,deduction,net;
//     scanf("%f",&basic);

//     hra=0.20*basic;
//     da= 0.15*basic;
//     gross = basic+hra+da;
//     pf=basic*0.12;
//     deduction = pf+tax;
//     net= gross-deduction;

//     printf("Basic Salary: %.2f\n", basic);
//     printf("HRA: %.2f\n", hra);
//     printf("DA: %.2f\n", da);
//     printf("Gross Salary: %.2f\n", gross);
//     printf("PF Deduction: %.2f\n", pf);
//     printf("Professional Tax: %.2f\n", tax);
//     printf("Total Deductions: %.2f\n", deduction);
//     printf("Net Salary: %.2f\n", net);

//     return 0;

// }

//time conversion and digital clock
// #include<stdio.h>
// int main(){
//     int seconds,hours,minutes,remaning;

//     scanf("%d",&seconds);

//     hours = seconds/3600;
//     remaining = seconds%3600;
//     minutes = remaning/60;
//     remaining = remaining % 60;

//     printf("Time: %02d:%02d:%02d",
//            hours, minutes, remaining);

//     return 0;
// }

//Online Shopping Discount Calculator

// #include<stdio.h>
// int main(){
//     float purchase amount,discount,gst,final;
//     int percent;

//     scanf("%f",amount);

//     percent =(amount>=5000) ? 10 : 5;
//     discount = amount*percent/100.0;

    //Bank Account Transaction Validator
    // #include<stdio.h>
    // int main(){
    //     int ,amount, balance;
    //     scanf("%d",&balance,&amount);
    //     if(amount>=0 && amount/100==0 && amount<=10000 && balance-amount>=1000) 
    //      printf("Transaction Status: Valid\n");
    //     printf("Withdrawal Amount: %d\n", amount);
    //     printf("Remaining Balance: %d", balance - amount);

    //     else {
    //     printf("Transaction Status: Invalid\n");
    //     printf("Remaining Balance: %d", balance);
    // }
    // return 0;

    //Vehicle Fuel Efficiency Analyzer

    // #include<stdio.h>
    // int main(){
    //     int n;
    //     scanf("%d",&n);

    //     (n%2==0) ? printf("even"):printf("odd");
    //     return 0;

    
    // }

    // #include<stdio.h>
    // int main(){
    //     int a,b;
    //     scanf("%d %d",&a,&b);

    //     (a>=b)? printf("a is greater") : printf("b is greater");
    //     return 0;

    // }


// #include<stdio.h>
// int main(){
//    float current ,purchase, remaining,amount;
//     scanf("%f%f",&current,&purchase);

//     remaining= current-purchase;
//     (amount>0 && amount <=current)? printf("Successful\nRemaining balance: %.2f",remaining) : printf("Purchase failed");
//     return 0;


    




    
// }


//employyee overtime salary calculator







