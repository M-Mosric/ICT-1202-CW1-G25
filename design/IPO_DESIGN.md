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

## 4. IPO TABLE

| **INPUT** | **PROCESS** | **OUTPUT** |
|---|---|---|
| Pickup location | Accept and store pickup location | Pickup location displayed |
| Destination | Accept and store destination | Destination displayed |
| Journey distance (KM) | Validate that distance is greater than zero | Validated journey distance |
| Fare rate per kilometre (UGX) | Validate that fare rate is not negative | Validated fare rate |
| Additional charges (UGX) | Validate and store additional charges | Validated additional charges |
| Journey distance and fare rate | Multiply distance by fare rate | Distance-based fare |
| Distance-based fare and additional charges | Add the applicable charges to the distance-based fare | Total estimated fare (UGX) |
| Missing or invalid inputs | Check entries and display appropriate error messages | Error or validation message |

**Fare Calculation Formula:**

Total Fare = (Journey Distance × Rate per Kilometre) + Additional Charges



5. VALIDATION

- Distance must be greater than zero.
- Fare rate must not be negative.
- Required fields must not be empty.
- Invalid entries must produce appropriate error messages.
