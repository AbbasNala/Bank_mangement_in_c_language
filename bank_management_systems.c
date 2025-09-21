#include <stdio.h>
#include <string.h>

typedef struct user_login_data
{
    char username[10];
    int PIN;
} UserLogin;

int main()
{
    int opt_num;
    int saving_opt_num;
    char new_username[10];
    int count = 0;
    UserLogin user1;

    printf("--------------------------- \n");
    printf("WELCOME TO ABBAS'S BANK \n");
    printf("The Services which we provide are \n");
    printf("1. Saving Account: \n");
    printf("2. Current Account: \n");
    printf("3. Withdraw Money \n");
    printf("4. Deposit Money \n");
    printf("--------------------------- \n");

    printf("Enter code number to access the service \n");
    scanf("%d", &opt_num);

    switch (opt_num)
    {
        // THIS IS FOR SAVING ACCOUNTS AND FOR CREATING NEW LOGIN
    case 1:
        printf("Enter 1-> Create an Account \n 2-> Login to an existing Account \n");
        scanf("%d", &saving_opt_num);

        switch (saving_opt_num)
        {
        case 1:
            printf("Create a Username :-\n");
            printf("should be of 10 characters only , and use special characters (@,_,etc) \n");
            scanf("%s", new_username);
            strcpy(user1.username, new_username);
            printf("create a pin of 4 digits \n");
            scanf("%d", &user1.PIN);
            int temp=user1.PIN;
            while (temp > 0)
            {
                temp = temp / 10;
                count++;
            }

            if (count > 4 || count < 4)
            {
                printf("PIN SHOULD'NT BE OF 4 DIGITS ! \n");
                printf("Re-enter the pin \n");
                scanf("%d", &user1.PIN);
            }
            else if (count == 4)
            {
                printf("your user-name is %s \n", user1.username);
                printf("your user-PIN is %d \n", user1.PIN);
            }
        }

        case 2:
        
    }

    return 0;
}