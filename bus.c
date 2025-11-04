#include<stdio.h>

int main()
{
    int seats = 32;
    int book;
    int menu;
    int cancel;
    char name[50];
    int pin = 1234;
    int enteredpin;

    printf("Enter Your name: ");
    fgets(name, sizeof(name), stdin);

    do {
        printf("Enter your PIN: ");
        scanf("%d", &enteredpin);
        
        if(enteredpin != pin) {
            printf("Incorrect PIN! Try again.\n");
        }
    } while(enteredpin != pin);
    printf("PIN verified successfully!\n\n");

    do
    {
        printf("====================\n");
        printf("=      Bus menu    =\n");
        printf("====================\n");
        printf("1. Check available number of seats\n");
        printf("2. Book seats\n");
        printf("3. cancel booking\n");
        printf("4. Display ticket summary\n");
        printf("5. Exit\n\n");
        
        printf("Enter your option: ");
        scanf("%d", &menu);

        switch (menu)
        {
        case 1:
            printf("Available seats = %d\n", seats);
            break;

        case 2:
            printf("Enter number of seats to book: ");
            scanf("%d", &book);
            if ((book > 0) && (book < 33))
            {
                seats = seats - book;
                printf("Booking successful!\n");
            }
            else
            {
                printf("Invalid number!");
            }
            break;

        case 3:
            printf("Enter number of seats to cancle: ");
            scanf("%d", &cancel);

            if (cancel <= book)
            {
                book -= cancel;
                seats += cancel;
                printf("You have successfully cancled your booking\n");
            }
            else
            {
                printf("Invalid number\n");
            }
            break;
        case 4:
            printf("************************************\n");
            printf("* NAME: %s   *\n", name);
            printf("* Number of booked seats: %d    *\n", book);
            printf("************************************\n");
            break;
        default:
            break;
        }

    } while (menu !=5);
    
    return 0;
}