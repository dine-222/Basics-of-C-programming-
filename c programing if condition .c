#include<stdio.h>
int main(){
    int a,b;
    printf("ATM Withdrawal Check\n");
    printf("enter the withdrawal amount:\n");
    scanf("%d",&a);
    printf("enter the available balance:\n");
    scanf("%d",&b);
    if(a<=b){
        printf("Transaction Successful\n");
    }
    else{
        printf("Insufficient Balance\n");
    }
    int c,d,e,f;
    printf(" Electricity Bill Fine\n");
    printf("enter the due date:\n");
    scanf("%d",&c);
    printf("enter the payment date:\n");
    scanf("%d",&d);
    printf("enter the payment amount:\n");
    scanf("%d",&e);
    if(c<d){
         f=e+100;
         printf("the electricity bill is:%d \n",f);
    }
    else{
        printf("payment payed on time \n");
    }
    int g,h;
    printf("Salary Bonus Calculation\n");
    printf("employee salary:\n");
    scanf("%d",&g);
    if(g>50000){
        h=g+5000;
        printf("the employee salary is:%d \n",h);
    }
    else{
        h=g*(5/100)+g;
         printf("the employee salary is:%d \n",h);
        }
    int j,k;
    printf("Speed Limit Check\n");
    printf("vehicles speed:\n");
    scanf("%d",&j);
    if(80<j){
        printf("Over Speeding – Fine Applied\n");
        k=(j-80)*20;
        printf("fine amount:%d\n",k);
    }
    else{
        printf("Within Speed Limit\n");
    }
     int l,m;
     printf("Even or Odd House Number\n");
    printf("house number:\n");
    scanf("%d",&l);
    if(l%2==0){
        printf("sweet home\n");
        }
        else
        {
            printf("brilliant home\n");
        }
      int n,o;
      printf("Loan Eligibility\n");
      printf("enter the monthly income:\n");
      scanf("%d",&n);
      if(n>25000){
          printf("eligible for loan amount\n"); 
          o=5*30000;
       printf("eligible loan amount is:%d\n",o);
   }
   else
   {
       printf("the customer is not eligible\n");
   }
   int p;
   printf("Login Password Check\n");
   printf("enter the password:\n");
   scanf("%d",&p);
   if(p==26092007){
       printf("login successful\n"); 
   }
   else
   {
       printf("incorrect pasword\n");
   }
   int q;
   printf("Leap Year Check\n");
   printf("enter the year:\n");
   scanf("%d",&q);
   if(q%4==0){
       printf("leap year\n"); 
   }
   else
   {
       printf("not a leap year\n");
   }
   int r,s;
   printf("Voting Eligibility\n");
   printf("enter the year:\n");
   scanf("%d",&r);
   if(r>=18){
       printf("Eligible to Vote\n"); 
   }
   else
   {
       printf("not Eligible\n");
       s=(18-r);
       printf("the person must wait to become eligible:%d years\n",s);
   }
    int t,u;
    printf("Product Discount\n");
   printf("enter the amount:\n");
   scanf("%d",&t);
   if(t>2000){
       u=t-(t*5/100);
       printf("the final payment is:%d \n",u); 
   }
   else
   {
       printf("no discount\n");
       
   }
}