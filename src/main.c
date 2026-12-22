/*
 * ICT 1202 Coursework One - Case 5, Version E
 * Program: Boda-boda Parcel Delivery Fare Calculator
 * Client: Chairperson of a Boda-boda Stage
 * Group: Day Group 25 (D-G25)
 */

#include <stdio.h>
#include "parcel.h"

int main(void)
{
    int weight = 0;
    int zone = 0;
    int delivery = 0;

    int weight_charge = 0;
    int zone_charge = 0;
    int express_charge = 0;
    int total_fare = 0;

    const char *band_label = "";
    const char *zone_label = "";
    const char *express_label = "";

    /* Startup banner required by the brief */
    printf("==========================================\n");
    printf("  Boda-boda Parcel Delivery Calculator\n");
    printf("  Client: Chairperson, Boda-boda Stage\n");
    printf("  Group: Day Group 25 (D-G25)\n");
    printf("==========================================\n\n");

    /* Read and validate all 3 inputs in exact Case 5 order */
    if (!readParcelDetails(&weight, &zone, &delivery)) {
        printf("Rejected: No slip is printed.\n");
        return 1;
    }

    /* Weight band charge (else-if ladder for continuous ranges) */
    if (weight <= MAX_LIGHT_WEIGHT) {
        weight_charge = LIGHT_FEE;
        band_label = "Light (1-5 kg)";
    } else if (weight <= MAX_MEDIUM_WEIGHT) {
        weight_charge = MEDIUM_FEE;
        band_label = "Medium (6-15 kg)";
    } else {
        weight_charge = HEAVY_FEE;
        band_label = "Heavy (16-30 kg)";
    }

    /* Destination zone charge (switch for fixed discrete codes) */
    switch (zone) {
        case TOWN_ZONE:
            zone_charge = TOWN_FEE;
            zone_label = "Within town";
            break;
        case NEARBY_ZONE:
            zone_charge = NEARBY_FEE;
            zone_label = "Nearby";
            break;
        case FAR_ZONE:
            zone_charge = FAR_FEE;
            zone_label = "Far";
            break;
        default:
            printf("Rejected: Destination zone code must be 1, 2 or 3. No slip is printed.\n");
            return 1;
    }

    /* Express delivery charge (if/else for binary option) */
    if (delivery == EXPRESS) {
        express_charge = EXPRESS_FEE;
        express_label = "Yes";
    } else {
        express_charge = 0;
        express_label = "No";
    }

    total_fare = weight_charge + zone_charge + express_charge;

    /* Aligned receipt slip (with band label and zone name extensions) */
    printf("\n------------------------------------------\n");
    printf("          PARCEL DELIVERY SLIP\n");
    printf("------------------------------------------\n");
    printf("%-24s%d kg (%s)\n", "Parcel weight:", weight, band_label);
    printf("%-24s%s (Zone %d)\n", "Destination:", zone_label, zone);
    printf("%-24s%s\n", "Express delivery:", express_label);
    printf("------------------------------------------\n");
    printf("%-24s%10d\n", "Weight charge (UGX):", weight_charge);
    printf("%-24s%10d\n", "Zone charge (UGX):", zone_charge);
    printf("%-24s%10d\n", "Express fee (UGX):", express_charge);
    printf("------------------------------------------\n");
    printf("%-24s%10d\n", "TOTAL FARE (UGX):", total_fare);
    printf("------------------------------------------\n");

    return 0;
}