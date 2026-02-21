#include <stdio.h>

int main() {

    int id1, age1, triage1, arrival1;
    int id2, age2, triage2, arrival2;
    char name1[30], name2[30];

    /* 1) Add New Patients */
    printf("Enter Patient 1 (ID Name Age Triage ArrivalTime): ");
    scanf("%d %s %d %d %d", &id1, name1, &age1, &triage1, &arrival1);

    printf("Enter Patient 2 (ID Name Age Triage ArrivalTime): ");
    scanf("%d %s %d %d %d", &id2, name2, &age2, &triage2, &arrival2);

    printf("\n--- NEXT PATIENT FOR TREATMENT ---\n");

    int treatedID = 0;

    /* 2) Display Next Patient (Priority Logic) */

    if(triage1 < triage2) {
        treatedID = id1;
        printf("Patient %s (ID %d) will be treated first.\n", name1, id1);
    }
    else if(triage2 < triage1) {
        treatedID = id2;
        printf("Patient %s (ID %d) will be treated first.\n", name2, id2);
    }
    else {

        if(arrival1 < arrival2) {
            treatedID = id1;
            printf("Patient %s (ID %d) will be treated first.\n", name1, id1);
        }
        else if(arrival2 < arrival1) {
            treatedID = id2;
            printf("Patient %s (ID %d) will be treated first.\n", name2, id2);
        }
        else {

            if((age1 < 12 || age1 > 65) &&
               !(age2 < 12 || age2 > 65)) {
                treatedID = id1;
                printf("Patient %s (ID %d) will be treated first.\n", name1, id1);
            }
            else {
                treatedID = id2;
                printf("Patient %s (ID %d) will be treated first.\n", name2, id2);
            }
        }
    }

    /* 3) Show Priority Statistics */
    int highPriority = 0;

    if(triage1 <= 3)
        highPriority++;

    if(triage2 <= 3)
        highPriority++;

    printf("\n--- PRIORITY STATISTICS ---\n");
    printf("High Priority Patients (Level 1-3): %d\n", highPriority);

    /* 4) Remove Treated Patient */
    printf("\n--- REMOVING TREATED PATIENT ---\n");

    if(treatedID == id1) {
        id1 = 0;  // removed
        printf("Patient 1 removed from system.\n");
    }
    else {
        id2 = 0;  // removed
        printf("Patient 2 removed from system.\n");
    }

    return 0;
}
