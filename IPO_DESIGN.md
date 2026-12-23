BODA_BODA_FARE_CALCULATOR – VERSION E

IPO DESIGN (INPUT – PROCESS – OUTPUT)

1. INPUT

The system requires the following information from the user:

- Pickup location.
- Destination.
- Journey distance in kilometres.
- Fare rate per kilometre (UGX).
- Any additional charges, if applicable.

2. PROCESS

The system performs the following operations:

1. Accepts journey details from the user.
2. Validates that all required inputs are provided.
3. Checks that the journey distance is a valid positive number.
4. Checks that the fare rate is valid.
5. Calculates the distance-based fare.
6. Adds any applicable additional charges.
7. Calculates the total estimated fare.

Fare Calculation Formula:

Total Fare = (Distance × Rate per Kilometre) + Additional Charges

3. OUTPUT

The system displays:

- Pickup location.
- Destination.
- Journey distance.
- Distance-based fare.
- Additional charges.
- Total estimated fare in Uganda Shillings (UGX).
- Appropriate error messages for invalid inputs.

4. IPO TABLE

INPUT              |     PROCESS                  |     OUTPUT
Pickup location    |     Accept location          | Pickup displayed
Destination        | Accept destination            | Destination displayed
Distance (KM)      | Validate distance            | Validated distance
Rate per KM        | Validate rate                | Validated rate
Additional charges  | Add applicable charges      | Additional charges
Distance and rate  | Multiply distance by rate    | Distance-based fare
Calculated values  | Add all applicable charges    | Total fare (UGX)

5. VALIDATION

- Distance must be greater than zero.
- Fare rate must not be negative.
- Required fields must not be empty.
- Invalid entries must produce appropriate error messages.
