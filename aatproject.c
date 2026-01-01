#include <stdio.h>

int main()
{
    int choice, n, i;
    float V, R, I, totalR = 0, tempR;

    printf("Ohm's Law Verifier\n");
    printf("1. Single Resistor\n");
    printf("2. Series Circuit\n");
    printf("3. Parallel Circuit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
if(choice<4)
   {

    printf("Enter Voltage (V): ");
    scanf("%f", &V);
   }
   else
   {
       printf("select valid choice\n");
   }



    switch (choice)
    {
        case 1:
            printf("Enter Resistance (R): ");
            scanf("%f", &R);
            I = V / R;
            printf("Current = %.2f A\n", I);
            break;

        case 2:
            printf("Enter number of resistors: ");
            scanf("%d", &n);

            for (i = 1; i <= n; i++)
            {
                printf("Enter resistance %d: ", i);
                scanf("%f", &tempR);
                totalR += tempR;
            }

            I = V / totalR;
            printf("Total Resistance (Series) = %.2f ohms\n", totalR);
            printf("Current = %.2f A\n", I);
            break;

        case 3:
            printf("Enter number of resistors: ");
            scanf("%d", &n);

            for (i = 1; i <= n; i++)
            {
                printf("Enter resistance %d: ", i);
                scanf("%f", &tempR);
                totalR += (1 / tempR);
            }

            totalR = 1 / totalR;
            I = V / totalR;

            printf("Total Resistance (Parallel) = %.2f ohms\n", totalR);
            printf("Current = %.2f A\n", I);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
