#include <stdio.h>
#include <string.h>
#include <windows.h>
#include <stdlib.h>

void DEPOSIT (int amount, int *current_balance){
    *current_balance = amount + *current_balance;
    printf("you have succesfully deposited %d .\n Your new account balance is %d .\n\n", amount, *current_balance);
}

void WITHDRAW (int amount, int *current_balance){
    if(amount < *current_balance){
        *current_balance = *current_balance - amount;
        printf("you have succesfully withdrawn %d .\n Your new account balance is %d .\n\n", amount, *current_balance);
    } else if (amount > *current_balance)
    {
       printf("Transaction failed.You have insufficient funds\n\n");
    }
}

void Checkbalance (int *current_balance){
    printf("Your current balance is %d \n\n", *current_balance);
}


int main (){
    int CURRENT_BALANCE = 23000;

    
    
    // ASK & SET PIN
    int pinset = 0;
    char PIN[20];
    char Username[40] ;
    
    // DECISION FOR WHETHER TO LOG IN
    printf("ENTER A USERNAME FOR THIS ACCOUNT:\n");
    fgets(Username, sizeof(Username), stdin);
    
    while (pinset == 0){
        printf("SET YOUR PIN \n");
        scanf("%5s", &PIN);
        
        int c; while ((c= getchar()) !='\n' && c != EOF){} // erases all extra characters past 4 in the buffer
        
        size_t PIN_length = strlen(PIN); 
        
        if (PIN_length < 4){
            printf("PIN is too short.\n");
        } 
        else if (PIN_length > 4) {
        printf("PIN is too long.\n");
        }
                
        else{
        printf("PIN set succesfully \n");
        pinset = 1;
        }
    }
                
    char login_decision[5];
    printf("Would you like to enter you account?\n YES\n NO\n");
    scanf("%4s", &login_decision);
                    
                    
    // ASK FOR THE PIN NOW
    int authenticated = 0;
    const int Max_Login_attempts = 3; 
    int Login_attempt = 0;
    
    while (authenticated == 0 && Login_attempt < Max_Login_attempts)
    {
        char Login_trial_pin[20];
        printf("Enter your pin\n");
        scanf("%4s", &Login_trial_pin);
        
        if (strcmp(PIN, Login_trial_pin) == 0)
        {
            printf(" Welcome,%s \n", Username);
            authenticated = 1;
        }
        else
        {
            if (Login_attempt < Max_Login_attempts)
            {
                Login_attempt ++;
                int remaininig_tries = Max_Login_attempts-Login_attempt;
                printf("you have %d tries remanining \n", remaininig_tries);
            }
            if (Login_attempt == Max_Login_attempts)
            {
                // COUNTDOWN TIMER
                int seconds = 10;
                printf("starting the countdown to lockdown ... if you wait, maybe God will forgive you for your crimes against humanity.\n");
                        
                while (seconds > 0) {
                    printf("\rTime remaining: %2d ",seconds);
                    fflush(stdout);
                            
                    Sleep(1000);
                            
                    seconds --;
                }
            printf(".\n OH FUCK OFF.");
                            
            return 0;
            }   
        }
    }
    
    int Device_Menu = 1;
    while (Device_Menu == 1)
    {
        int Menu_choice ;
        printf ("MENU\n 1. Balance inquiry\n 2. Deposit\n 3. Withdraw\n 4. Exit \n  Enter the number of operation you would like to perform.\n");
        scanf("%d", &Menu_choice);

        switch (Menu_choice){
            int amount;
        case 1: 
           Checkbalance(&CURRENT_BALANCE);
            break;
        case 2:
            printf("how much do you want to deposit?\n");
            scanf("%d", &amount);
            DEPOSIT(amount, &CURRENT_BALANCE);
            break;
        case 3:
            printf("how much do you want to withdraw?\n");
            scanf("%d", &amount);
            WITHDRAW(amount, &CURRENT_BALANCE);
            break;
        case 4:
            exit (0);
            break;
        
        default:
            break;
        }
    }
                      
 return 0;
}