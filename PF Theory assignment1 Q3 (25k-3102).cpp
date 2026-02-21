#include <stdio.h>

int main() {
    // Appliance 1
    int id1, isActive1;
    char name1[20];
    float power1, usage1;

    // Appliance 2
    int id2, isActive2;
    char name2[20];
    float power2, usage2;

    // Appliance 3
    int id3, isActive3;
    char name3[20];
    float power3, usage3;

    // Input appliance details
    printf("Enter details for Appliance 1 (ID Name Power(W) Usage(h) Active(1/0)): ");
    scanf("%d %s %f %f %d", &id1, name1, &power1, &usage1, &isActive1);

    printf("Enter details for Appliance 2 (ID Name Power(W) Usage(h) Active(1/0)): ");
    scanf("%d %s %f %f %d", &id2, name2, &power2, &usage2, &isActive2);

    printf("Enter details for Appliance 3 (ID Name Power(W) Usage(h) Active(1/0)): ");
    scanf("%d %s %f %f %d", &id3, name3, &power3, &usage3, &isActive3);

    // Calculate daily energy
    float energy1 = 0, energy2 = 0, energy3 = 0;

    if(isActive1 == 1) {
        energy1 = power1 * usage1 / 1000;
        if(energy1 > 5) {
            printf("%s is high usage!\n", name1);
        }
    }

    if(isActive2 == 1) {
        energy2 = power2 * usage2 / 1000;
        if(energy2 > 5) {
            printf("%s is high usage!\n", name2);
        }
    }

    if(isActive3 == 1) {
        energy3 = power3 * usage3 / 1000;
        if(energy3 > 5) {
            printf("%s is high usage!\n", name3);
        }
    }

    // Total energy
    float totalEnergy = energy1 + energy2 + energy3;
    printf("\nTotal Daily Energy Consumption: %.2f kWh\n", totalEnergy);

    // Calculate cost
    float cost;
    if(totalEnergy <= 10) {
        cost = totalEnergy * 0.15;
    } else if(totalEnergy <= 30) {
        cost = 10*0.15 + (totalEnergy - 10)*0.20;
    } else {
        cost = 10*0.15 + 20*0.20 + (totalEnergy - 30)*0.25;
    }

    printf("Total Cost: $%.2f\n", cost);

    // Suggest 20% reduction for high-usage appliances
    float reducedEnergy1 = energy1, reducedEnergy2 = energy2, reducedEnergy3 = energy3;

    if(energy1 > 5) {
        reducedEnergy1 = energy1 * 0.8;
    }
    if(energy2 > 5) {
        reducedEnergy2 = energy2 * 0.8;
    }
    if(energy3 > 5) {
        reducedEnergy3 = energy3 * 0.8;
    }

    float reducedTotal = reducedEnergy1 + reducedEnergy2 + reducedEnergy3;
    float saving = totalEnergy - reducedTotal;

    if(saving > 0) {
        printf("Potential savings if high-usage appliances reduced by 20%%: %.2f kWh\n", saving);
    } else {
        printf("No high-usage appliances to reduce.\n");
    }

    return 0;
}
