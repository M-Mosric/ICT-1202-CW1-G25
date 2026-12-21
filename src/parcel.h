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
    EXPRESS = 1
};

/* Returns 1 when all inputs are valid, or 0 after an input error. */
int readParcelDetails(int *weight, int *zone, int *delivery);

#endif
