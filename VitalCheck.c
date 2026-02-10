#include <stdio.h>

int main()
{
    int numberOfPatients;
    int i;

    char name[10][20];
    int age[10];
    int systolic[10];
    int diastolic[10];
    int pulse[10];
    int valid[10];

    printf("Enter number of patients (1 to 10): ");
    scanf("%d", &numberOfPatients);

    if (numberOfPatients < 1 || numberOfPatients > 10)
    {
        printf("Invalid number of patients.\n");
        return 0;
    }

    for (i = 0; i < numberOfPatients; i++)
    {
        valid[i] = 1;

        printf("\nPatient %d Details\n", i + 1);

        printf("Enter Name: ");
        scanf("%s", name[i]);

        printf("Enter Age: ");
        scanf("%d", &age[i]);

        if (age[i] <= 0 || age[i] > 150)
        {
            printf("Invalid age entered for this patient.\n");
            valid[i] = 0;
            continue;
        }

        printf("Enter Systolic BP: ");
        scanf("%d", &systolic[i]);

        printf("Enter Diastolic BP: ");
        scanf("%d", &diastolic[i]);

        printf("Enter Pulse Rate: ");
        scanf("%d", &pulse[i]);
    }

    printf("\n===== PATIENT HEALTH REPORT =====\n");

    for (i = 0; i < numberOfPatients; i++)
    {
        if (valid[i] == 0)
            continue;

        printf("\nPatient Name: %s\n", name[i]);
        printf("Age: %d\n", age[i]);

        if (systolic[i] < 90 || diastolic[i] < 60)
        {
            printf("BP Status: LOW BLOOD PRESSURE\n");
            printf("Recommendation: Immediate medical attention required.\n");
        }
        else if (systolic[i] > 140 || diastolic[i] > 90)
        {
            printf("BP Status: HIGH BLOOD PRESSURE\n");
            printf("Recommendation: Consult doctor and monitor regularly.\n");
        }
        else
        {
            printf("BP Status: NORMAL\n");
            printf("Recommendation: Healthy condition.\n");
        }

        if (pulse[i] < 60 || pulse[i] > 100)
        {
            printf("Pulse Status: Abnormal\n");
        }
        else
        {
            printf("Pulse Status: Normal\n");
        }
    }

    printf("\n=== Code Execution Successful ===\n");

    return 0;
}