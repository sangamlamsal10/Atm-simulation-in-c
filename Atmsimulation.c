#include<stdio.h>
int main() {
    int pin=1234,choice,amount=10000,withdrawl,deposit;
    printf("Atm simulation system\n");
    printf("Enter your pin: ");
    scanf("%d",&pin);
        if(pin==1234)
    {
        printf("Enter your Choice:\n");
        printf("1. Check Balance\n2. Deposit\n3. Withdrawl\n4. Exit\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                printf("Your balance is: %d\n",amount);
                break;
            case 2:
                printf("Enter the amount to deposit: ");
                scanf("%d",&deposit);
                amount+=deposit;
                printf("Deposit successful.\nYour new balance is: %d\n",amount);
                break;
            case 3:
                printf("Enter the amount to withdraw: ");
                scanf("%d",&withdrawl);
                if(withdrawl>amount)
                {
                    printf("Insufficient balance\n");
                }
                else
                {
                    amount-=withdrawl;
                    printf("Withdrawal successful.\nYour new balance is: %d\n",amount);
                }
                break;
            case 4:
                printf("Thank you for using our ATM simulation system\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    }else{
    
        printf("Incorrect pin\n");
    }

    
    return 0;   
}