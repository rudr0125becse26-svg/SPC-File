Electricity Bill Using Slab Rates#include <stdio.h>

int main() {
    int u;

    // Read units consumed U
    if (scanf("%d", &u) != 1) {
        return 1;
    }

    long long energy_charge = 0;

    // Calculate progressive slab charges using an else-if ladder
    if (u <= 100) {
        energy_charge = (long long)u * 5;
    } else if (u <= 200) {
        energy_charge = (100 * 5) + (long long)(u - 100) * 7;
    } else if (u <= 300) {
        energy_charge = (100 * 5) + (100 * 7) + (long long)(u - 200) * 10;
    } else {
        energy_charge = (100 * 5) + (100 * 7) + (100 * 10) + (long long)(u - 300) * 12;
    }

    long long total_bill = energy_charge + 50;

    printf("Energy Charge = Rs %lld\n", energy_charge);
    printf("Total Bill = Rs %lld\n", total_bill);

    return 0;
}
