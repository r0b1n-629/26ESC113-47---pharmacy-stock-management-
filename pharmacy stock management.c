#include <stdio.h>

int main()
{
    int sno[50], qty[50];
    int expMonth[50], expYear[50];

    char name[50][30];
    float price[50];

    int count = 0;
    int choice, i, n, sell;
    int currentMonth, currentYear;

    // Enter current date
    printf("Enter current month: ");
    scanf("%d", &currentMonth);

    printf("Enter current year: ");
    scanf("%d", &currentYear);

    while (1)
    {
        printf("\n--- PHARMACY STOCK ---\n");
        printf("1. Add Medicine\n");
        printf("2. View Medicines\n");
        printf("3. Sell Medicine\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:

                if (count < 50)
                {
                    sno[count] = count + 1;

                    printf("Enter medicine name: ");
                    scanf("%s", name[count]);

                    printf("Enter quantity: ");
                    scanf("%d", &qty[count]);

                    printf("Enter price: ");
                    scanf("%f", &price[count]);

                    printf("Enter expiry month: ");
                    scanf("%d", &expMonth[count]);

                    printf("Enter expiry year: ");
                    scanf("%d", &expYear[count]);

                    count++;

                    printf("Medicine added!\n");
                }
                else
                {
                    printf("Stock is full!\n");
                }

                break;

            case 2:

                if (count == 0)
                {
                    printf("No medicines found!\n");
                }
                else
                {
                    for (i = 0; i < count; i++)
                    {
                        printf("\nS.No: %d", sno[i]);
                        printf("\nName: %s", name[i]);
                        printf("\nQuantity: %d", qty[i]);
                        printf("\nPrice: %.2f", price[i]);

                        printf("\nExpiry: %d/%d",
                        expMonth[i], expYear[i]);

                        if (expYear[i] < currentYear ||
                           (expYear[i] == currentYear &&
                            expMonth[i] < currentMonth))
                        {
                            printf("\nStatus: EXPIRED\n");
                        }
                        else
                        {
                            printf("\nStatus: NOT EXPIRED\n");
                        }
                    }
                }

                break;

            case 3:

                printf("Enter medicine S.No: ");
                scanf("%d", &n);

                if (n < 1 || n > count)
                {
                    printf("Invalid S.No!\n");
                }
                else
                {
                    printf("Enter quantity to sell: ");
                    scanf("%d", &sell);

                    if (sell > 0 && sell <= qty[n - 1])
                    {
                        qty[n - 1] = qty[n - 1] - sell;

                        printf("Medicine sold!\n");
                        printf("Remaining quantity: %d\n",
                        qty[n - 1]);
                    }
                    else
                    {
                        printf("Invalid quantity or insufficient stock!\n");
                    }
                }

                break;

            case 4:

                printf("Thank you!\n");
                return 0;

            default:

                printf("Invalid choice!\n");
        }
    }

    return 0;
}
