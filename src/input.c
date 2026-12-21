#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "parcel.h"

static int readWholeNumber(const char *prompt, int minimum, int maximum,
                           int *number)
{
    char line[80];
    char *end;
    long value;

    printf("%s", prompt);

    if (fgets(line, sizeof line, stdin) == NULL) {
        return 0;
    }

    /* Reject a line that did not fit in the buffer. */
    if (strchr(line, '\n') == NULL && !feof(stdin)) {
        return 0;
    }

    errno = 0;
    value = strtol(line, &end, 10);

    if (end == line || errno == ERANGE || value < minimum || value > maximum) {
        return 0;
    }

    while (isspace((unsigned char)*end)) {
        end++;
    }

    if (*end != '\0') {
        return 0;
    }

    *number = (int)value;
    return 1;
}

int readParcelDetails(int *weight, int *zone, int *delivery)
{
    if (!readWholeNumber("Enter parcel weight in kg (1-30): ",
                         MIN_WEIGHT, MAX_WEIGHT, weight)) {
        printf("Parcel weight must be a whole number from 1 to 30 kg.\n");
        return 0;
    }

    if (!readWholeNumber("Enter destination zone (1 = town, 2 = nearby, 3 = far): ",
                         TOWN_ZONE, FAR_ZONE, zone)) {
        printf("Destination zone code must be 1, 2 or 3.\n");
        return 0;
    }

    if (!readWholeNumber("Express delivery (1 = yes, 0 = no): ",
                         STANDARD, EXPRESS, delivery)) {
        printf("Express delivery code must be 1 or 0.\n");
        return 0;
    }

    return 1;
}
