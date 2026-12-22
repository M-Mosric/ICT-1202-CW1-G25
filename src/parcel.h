#ifndef PARCEL_H
#define PARCEL_H

enum {
    MIN_WEIGHT = 1,
    MAX_LIGHT_WEIGHT = 5,
    MAX_MEDIUM_WEIGHT = 15,
    MAX_WEIGHT = 30,

    TOWN_ZONE = 1,
    NEARBY_ZONE = 2,
    FAR_ZONE = 3,

    STANDARD = 0,
    EXPRESS = 1,

    /* UGX parcel delivery fee constants */
    LIGHT_FEE = 3000,
    MEDIUM_FEE = 5000,
    HEAVY_FEE = 8000,

    TOWN_FEE = 0,
    NEARBY_FEE = 2000,
    FAR_FEE = 4000,

    EXPRESS_FEE = 2500
};

/* Returns 1 when all inputs are valid, or 0 after an input error. */
int readParcelDetails(int *weight, int *zone, int *delivery);

#endif