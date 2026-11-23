#include<stdio.h>
#define MAX_value 30
int main(){
    int n, plan;
    int total_calls, total_sms;
    float total_data;

    float avg_calls, avg_sms, avg_data;

    int call_limit, sms_limit;
    float data_limit;

    int excess_calls, excess_sms;
    float excess_data;

    printf("Welcome to the Mobile Usage Tracker!\n");

    printf("Enter number of days (1-30): ");
    scanf("%d", &n);

    if(n < 1 || n > MAX_value){
        printf("Invalid number of days. Please enter a value between 1 and 30.\n");
        return 1;
    }   
  
    
    printf("\nbasic plan: 100 calls, 50 SMS, 2GB data\n");
    printf("standard plan: 200 calls, 100 SMS, 5GB data\n");
    printf("premium plan: 500 calls, 200 SMS, 10GB data\n");
    printf("\n");

      printf("Enter your plan type (1 for Basic \n 2 for Standard \n 3 for Premium): ");
    scanf("%d", &plan);
        printf("\n");
        
        //check for valid plan type
        if(plan < 1 || plan > 3){
        printf("Invalid plan type. Please enter 1, 2, or 3.\n");
        return 1;
        }
        
        printf("You have selected Plan %d.\n", plan);
        
        // Set plan limits based on user selection
        if(plan == 1){
        call_limit = 100;
        sms_limit = 50;
        data_limit = 2; 
    } 
    else if(plan == 2){
        call_limit = 200;
        sms_limit = 100;
        data_limit = 5;
    } 
    else {
        call_limit = 500;
        sms_limit = 200;
        data_limit = 10; 
    }

     // Input total usage
    printf("Enter total calls made in %d days: ", n);
    scanf("%d", &total_calls);
    printf("Enter total SMS sent in %d days: ", n);
    scanf("%d", &total_sms);
    printf("Enter total data used in %d days (in GB): ", n);
    scanf("%f", &total_data);
    printf("\n");

      
        avg_calls = (float)total_calls / n;
        avg_sms = (float)total_sms / n;
        avg_data = (float)total_data / n;
    

         if(total_calls > call_limit && total_sms > sms_limit && total_data > data_limit)
    {
        printf("You have exceeded your plan limits for calls, SMS, and data.\n");
    } else if(total_calls > call_limit)
    {
        printf("You have exceeded your plan limit for calls.\n");
    }
     else if(total_sms > sms_limit)
     {
        printf("You have exceeded your plan limit for SMS.\n");
    }
    else if(total_data > data_limit)
    {
        printf("You have exceeded your plan limit for data.\n");
    }
     else {
        printf("You are within your plan limits.\n");

        

    }
    printf("\n");

    
    //  averages usage
    printf("Average calls per day: %.2f\n", avg_calls);
    printf("Average SMS per day: %.2f\n", avg_sms);
    printf("Average data used per day: %.2fGB\n",avg_data);
    printf("\n");

    
   
    //limit checks and excess usage calculations
    printf("Usage Summary for %d days:\n", n);
    printf("Total Calls Made: %d (Limit: %d)\n", total_calls, call_limit);
    printf("Total SMS Sent: %d (Limit: %d)\n", total_sms, sms_limit);
    printf("Total Data Used: %.2fGB (Limit: %.2fGB)\n", total_data, data_limit);
    printf("\n");


    excess_calls = (total_calls > call_limit)
               ? total_calls - call_limit
               : 0;

excess_sms = (total_sms > sms_limit)
             ? total_sms - sms_limit
             : 0;

excess_data = (total_data > data_limit)
              ? total_data - data_limit
              : 0.0;
    


    printf(" excess calls: %d\n", excess_calls );
    printf("excess sms: %d\n", excess_sms );
    printf(" excess data: %.2f\n", excess_data );     

    printf("\nThank you for using the Mobile Usage Tracker!\n");


return 0;
}