Testing - Parcel Delivery Fare Calculator
 Day Group 25 (D-G25) | Case 5, Version E
Muwanguzi Moses Kayiwa,VU-BSF-2607-1842-DAY


Pricing Rules Tested
- Light (1-5 kg): UGX 3,000
- Medium (6-15 kg): UGX 5,000
- Heavy (16-30 kg): UGX 8,000
- Within town: UGX 0, Nearby: UGX 2,000, Far: UGX 4,000
- Express: UGX 2,500, Standard: UGX 0

Valid Test Cases
| No | Weight | Zone | Express | Expected Total | Result |
|---|---|---|---|---|---|
| 1 | 3 kg | 1 Town | 0 No | UGX 3,000 | Pass |
| 2 | 5 kg | 2 Nearby | 0 No | UGX 5,000 | Pass |
| 3 | 10 kg | 2 Nearby | 1 Yes | UGX 9,500 | Pass |
| 4 | 15 kg | 3 Far | 0 No | UGX 9,000 | Pass |
| 5 | 16 kg | 3 Far | 1 Yes | UGX 14,500 | Pass |
| 6 | 30 kg | 3 Far | 1 Yes | UGX 14,500 | Pass |
| 7 | 1 kg | 1 Town | 1 Yes | UGX 5,500 | Pass |

Invalid Test Cases
| No | Input | Expected Result | Result |
|---|---|---|---|
| 1 | Weight 0 | Error: weight must be 1 to 30 kg | Pass |
| 2 | Weight 31 | Error: weight must be 1 to 30 kg | Pass |
| 3 | Zone 4 | Error: zone code must be 1, 2 or 3 | Pass |
| 4 | Express 2 | Error: express code must be 1 or 0 | Pass |
| 5 | Weight abc | Error: weight must be 1 to 30 kg | Pass |
| 6 | Weight 5.5 | Error: weight must be 1 to 30 kg | Pass |

Conclusion
All valid cases calculated the correct total fare.
All invalid inputs were rejected with a clear error message.
