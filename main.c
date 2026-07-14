#include <stdio.h>
#include <math.h>

int main() 
{
    int choice;
    double ph, pka, acid, base, ratio;

printf("\t\t\tHenderson-Hasselbalch Buffer Toolkit \n\n");
    printf("1. Calculate pH\n");
    printf("2. Calculate Base/Acid Ratio for a target pH\n");
    printf("3. Calculate unknown pKa\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) 
    {
        case 1:
            printf("Enter pKa: ");
            scanf("%lf", &pka);
            printf("Enter Acid concentration [HA]: ");
            scanf("%lf", &acid);
            printf("Enter Conjugate Base concentration [A-]: ");
            scanf("%lf", &base);

            if (acid <= 0 || base <= 0) 
            {
                printf("Error: Concentrations must be greater than zero.\n");
            } 
            else 
            {
                ph = pka + log10(base / acid);
                printf("The calculated pH is: %.2lf\n", ph);
            }
            break;

        case 2:
            printf("Enter target pH: ");
            scanf("%lf", &ph);
            printf("Enter pKa: ");
            scanf("%lf", &pka);

            ratio = pow(10, ph - pka);
            printf("The required [Base]/[Acid] ratio is: %.4lf\n", ratio);
            break;

        case 3:
            printf("Enter pH: ");
            scanf("%lf", &ph);
            printf("Enter Acid concentration [HA]: ");
            scanf("%lf", &acid);
            printf("Enter Conjugate Base concentration [A-]: ");
            scanf("%lf", &base);

            if (acid <= 0 || base <= 0) 
            {
                printf("Error: Concentrations must be greater than zero.\n");
            } 
            else 
            {
                pka = ph - log10(base / acid);
                printf("The calculated pKa is: %.2lf\n", pka);
            }
            break;

        default:
            printf("Invalid choice selected.\n");
    }

    return 0;
}
