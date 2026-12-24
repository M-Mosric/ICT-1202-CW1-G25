/*NAMIREMBE HARRIET- Contribution to Pricing Code
    VU-DIT-2607-2578-DAY*/
#include "parcel.h"

enum {
    LIGHT_FEE = 3000,
    MEDIUM_FEE = 5000,
    HEAVY_FEE = 8000,

    ZONE_TOWN_FEE = 0,
    ZONE_NEAR_FEE = 2000,
    ZONE_FAR_FEE = 4000,

    STANDARD_FEE = 0,
    EXPRESS_FEE = 2500
};

int calculateWeightCharge(int weight)
{
    if (weight <= MAX_LIGHT_WEIGHT) {
        return LIGHT_FEE;
    } else if (weight <= MAX_MEDIUM_WEIGHT) {
        return MEDIUM_FEE;
    } else {
        return HEAVY_FEE;
    }
}

int calculateZoneCharge(int zone)
{
    switch (zone) {
        case TOWN_ZONE:
            return ZONE_TOWN_FEE;
        case NEARBY_ZONE:
            return ZONE_NEAR_FEE;
        case FAR_ZONE:
            return ZONE_FAR_FEE;
        default:
            return 0;
    }
}

int calculateExpressFee(int delivery)
{
    if (delivery == EXPRESS) {
        return EXPRESS_FEE;
    } else {
        return STANDARD_FEE;
    }
}
