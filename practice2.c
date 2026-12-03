


// #include<stdio.h>
// void main(){
//     int attendence , medical_certificate;
//     printf("Enter the percentage and medical certificate: ");
//     scanf(" %d %d",&attendence,&medical_certificate);
//     if (attendence>=75&&attendence<=100){
//         printf("Eligible");
//     }
//     else if (attendence>=60&&medical_certificate==1){
//         printf("Eligible");
//     }
//     else if (attendence<60&&medical_certificate==1){ 
//         printf("Not Eligible");
//     }




// }

// #include<stdio.h>
// void main(){
//     int marks, income;
//     printf("Enter the marks and income: ");
//     scanf(" %d %d",&marks,&income);
//     while (marks<0||marks>100||income<0){
//         printf("Invalid input, please enter again: ");
//         scanf(" %d %d",&marks,&income);
//     }
//     if ((marks>=85&&marks<=100)&&income<=300000){
//         printf("Scholarship Granted");
//     }
//     else{
//         printf("Scholarship Not Granted");
//     }
// }

// #include<stdio.h>
// void main(){
//     int year;
//     printf("Enter the year: ");
//     scanf(" %d",&year);
//     if (year%4==0&&year%100!=0||year%400==0){
//         printf("%d is a Leap Year", year);
//     }
//     else{
//         printf("%d is not a Leap Year", year);
//     }
// }
#include<stdio.h>
void main(){
    int amount,balance;
    printf("Enter the amount,balance: ");
    scanf(" %d %d",&amount,&balance);
    int pin;
    printf("Enter the pin flag(1 for correct pin, 0 for incorrect pin): ");
    scanf(" %d",&pin);
    if (pin<0||pin>1||balance<0){
        printf("Invalid input");
    }
    else if(pin==0){
        printf("Incorrect pin");
    }
    else if(amount<0||amount%100!=0){
        printf("Invalid amount");
    }
    else if(amount>balance){
        printf("Insufficient balance");
    }
    else{
        balance=balance-amount;
        printf(" Transaction successful. Remaining balance: %d",balance);
    }
}
