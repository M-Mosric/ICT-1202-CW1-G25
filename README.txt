Repository: https://github.com/M-Mosric/ICT-1202-CW1-G25
Final tag: cw1-final
Commit ID: <M-Mosric: paste 40-char ID from git rev-parse cw1-final here>

ICT 1202 Coursework One - Case 5, Version E
Program: Boda-boda Parcel Delivery Fare Calculator
Client: The chairperson of a boda-boda stage
Group: Day Group 25 (D-G25)
#Group Members:
No. | Name | Reg.number | Role
1. | MUWANGUZI MOSES KAYIWA | VU-BSF-2607-1842-DAY | Group Leader, Tester and Documenter
2. | BABIRYE JOAN | VU-BBC-2607-5560-DAY | Tester and Documenter
3. | NSUBUGA JOHN JORDAN | VU-DIT-2607-4134-DAY | Problem Analyst
4. | NAMIREMBE HARRIET | VU-DIT-2607-2578-DAY | Coder
5. | AGENORWOT CHARITY BETTY | VU-DIT-2607-2760-DAY | Flowchart Designer
6. | SSEMBATYA DAVIS | VU-BCS-2607-0604-DAY | IPO Table
7. | TEBANDEKE HAMJAD | VU-BCD-2607-0944-DAY | IPO Table
8. | ABDINASIR HIRSI AWALE | VU-BBC-2607-4673-DAY | Tester and Documenter
9. | OLOBO JOSHUA DAVIS | VU-BBC-2607-5161-DAY | Pseudocode
10. | AKANKUNDA RONALD REAGAN | VU-BBC-2607-2660-DAY | Pseudocode
11. | OKELLO PATRICK | VU-BCD-2611-2077-DAY | Coder
12. | BYAMUKAMA ROBERT | VU-DIT-2607-5030-DAY | Coder

 How to compile and run:
  gcc -Wall -Wextra src/input.c src/pricing.c src/delivery_calculator.c -o cw1_g25
  ./cw1_g25

 Extensions included:
  1. Displays the parcel weight band label (Light, Medium, or Heavy) on the slip.
  2. Displays the destination zone name (Within town, Nearby, or Far) and express status (Yes/No) on the slip.
  
 Fare Rules:
  - Weight: 1-5 kg = UGX 3000, 6-15 kg = UGX 5000, 16-30 kg = UGX 8000
  - Zone: 1 Within town = UGX 0, 2 Nearby = UGX 2000, 3 Far = UGX 4000
  - Express: 1 Yes = UGX 2500, 0 No = UGX 0
  - Total Fare = Weight charge + Zone charge + Express fee

 Input Order and Validation:
  1. Parcel weight in kg, whole number 1 to 30
  2. Destination zone code, 1, 2 or 3
  3. Express delivery, 1 for Yes or 0 for No
Invalid or out-of-range input is rejected with a clear error message naming the wrong input.

 Testing:
Official test screenshots Row0 to Row9 are in the tests/ folder.
Row8 is invalid weight and Row9 is invalid zone, both correctly rejected.
  
 Submission structure:
  - src/            C source files and shared header (parcel.h, input.c, pricing.c, delivery_calculator.c)
  - design/         Problem analysis, IPO tables, pseudocode, and flowchart
  - tests/          Official test screenshots (row0.png - row9.png) and personal row screenshots
  - contributions/  Individual contribution statements
  - DESIGN_DECISIONS.txt  5 real design decisions
  - README.txt      This file
