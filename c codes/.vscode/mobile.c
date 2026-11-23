#include <stdio.h>
#define MAX_DAYS 30
int main() {
int call[MAX_DAYS], sms[MAX_DAYS];
float data[MAX_DAYS];
int n,plan ;
int call_limit, sms_limit;
float data_limit;
int total_calls = 0, total_sms = 0;
float total_data = 0;
float avg_data = 0, avg_calls = 0, avg_sms = 0;
int excess_calls=0, excess_sms=0, excess_data=0;
    printf("Welcome to the Mobile Usage Tracker!\n");
    printf("Enter number of days (1-30): ");
    scanf("%d", &n);
    if (n < 1 || n > MAX_DAYS) {
        printf("Invalid number of days! Exiting program.\n");
        return 0;
    }
    printf("Select a plan:\n");
    printf("Plan Options:\n");
    printf("1. Basic Plan (Calls: 100, SMS: 50, Data: 500MB)\n");
    printf("2. Standard Plan (Calls: 200, SMS: 100, Data: 1GB)\n");
    printf("3. Premium Plan (Calls: 500, SMS: 200, Data: 5GB)\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &plan);
    if(plan ==1){
        call_limit = 100;
        sms_limit = 50;
        data_limit = 500.0; 
    } else if(plan ==2){
        call_limit = 200;
        sms_limit = 100;
        data_limit = 1024.0; // 1GB in MB
    } else if(plan ==3){
        call_limit = 500;
        sms_limit = 200;
        data_limit = 5120.0; // 5GB in MB
    } else {
        printf("Invalid choice! Exiting program.\n");
        return 1;
    }
    printf("enter daily usage for %d days:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Day %d:\n", i + 1);
        printf("Calls: ");
        scanf("%d", &call[i]);
        printf("SMS: ");
        scanf("%d", &sms[i]);
        printf("Data (in MB): ");
        scanf("%f", &data[i]);
            total_calls += call[i];
    total_sms += sms[i];
    total_data += data[i];
    }
    avg_calls = (float)total_calls / n;
    avg_sms = (float)total_sms / n;
    avg_data = (float)total_data / n;

    if (total_calls>call_limit)
    excess_calls=total_calls - call_limit;
    if(total_sms>sms_limit)
    excess_sms=total_sms-sms_limit;
    if(total_data>data_limit)
    excess_data= total_data-data_limit;
    else
    excess_data=0;

    printf("usage report\n");
    if(plan==1)
    printf("Plan: Basic Plan\n");
    else if(plan==2)
    printf("Plan: Standard Plan\n");
    else
    printf("Plan: Premium Plan\n");
    printf("Total Calls: %d\n", total_calls);
    printf("Total SMS: %d\n", total_sms);
    printf("Total Data: %.2f MB\n", total_data);
    printf("Average Calls per Day: %.2f\n", avg_calls);
    printf("Average SMS per Day: %.2f\n", avg_sms);
    printf("Average Data per Day: %.2f MB\n", avg_data);
    printf("calls limit: %d\n", call_limit);
    printf("SMS limit: %d\n", sms_limit);
    printf("Data limit: %.2f MB\n", data_limit);
    
    if (excess_calls > 0) {
        printf("Excess Calls: %d\n", excess_calls);
    } else {
        printf("No Excess Calls\n");
    }
    if (excess_sms > 0) {
        printf("Excess SMS: %d\n", excess_sms);
    } else {
        printf("No Excess SMS\n");
    }
    if (excess_data > 0) {
        printf("Excess Data: %.2f MB\n", excess_data);
    } else {
        printf("No Excess Data\n");
    }
    printf("Overall Plan \n");
if(total_calls<=call_limit && total_sms<=sms_limit && total_data<=data_limit)
    printf("Congratulations! You are within your plan limits.\n");
else
    printf("You have exceeded your plan limits \n Please consider upgrading your plan\n");
    return 0;

}