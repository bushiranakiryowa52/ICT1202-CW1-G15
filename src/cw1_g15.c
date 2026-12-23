#include <stdio.h>
int main()
{
    const int LIFELINE_LIMIT = 15;
    const int LIFELINE_RATE = 250;
    const int STANDARD_RATE = 750;
    const int MIN_UNITS = 0;
    const int MAX_UNITS = 2000;
    const int WARNING_LIMIT = 100;

    int units_used;
    int lifeline_units;
    int standard_units;
    int lifeline_charge;
    int standard_charge;
    int total_bill;
    int lifeline_saving;

    printf("ELECTRICITY BILL CALCULATOR\n");
    printf("Client: Landlord (Tenant Billing)\n");
    printf("Enter Units used (kWh): ");

    if (scanf("%d", &units_used) != 1)
    {
        printf("invalid input: please enter a whole number.\n");
        return 1;
    }
    if (units_used < MIN_UNITS || units_used > MAX_UNITS)
    {
        printf("Rejected: units used must be between 0 and 2000 kWh.\n");
        return 1;
    }
    if (units_used <= LIFELINE_LIMIT)
    {
        lifeline_units = units_used;
        standard_units = 0;
    }
    else
    {
        lifeline_units = LIFELINE_LIMIT;
        standard_units = units_used - LIFELINE_LIMIT;
    }
    lifeline_charge = lifeline_units * LIFELINE_RATE;
    standard_charge = standard_units * STANDARD_RATE;
    total_bill = lifeline_charge + standard_charge;
    lifeline_saving = lifeline_units * (STANDARD_RATE - LIFELINE_RATE);

    printf("\n========= ELECTRICITY BILL RECEIPT =========\n");
    printf("Units used: %d kWh\n", units_used);
    printf("Lifeline units: %d\n", lifeline_units);
    printf("Lifeline charge: UGX %d\n", lifeline_charge);
    printf("Standard units: %d\n", standard_units);
    printf("Standard charge: UGX %d\n", standard_charge);
    printf("------------------------------------------\n");
    printf("TOTAL BILL: UGX %d\n", total_bill);
    printf("Lifeline saving: UGX %d\n", lifeline_saving);

    if (units_used > WARNING_LIMIT)
    {
        printf("Warning: High usage over 100 units.\n");
    }

    return 0;
}
