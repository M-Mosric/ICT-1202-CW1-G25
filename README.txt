Repository: https://github.com/M-Mosric/ICT-1202-CW1-G25
Final tag: cw1-final
Commit ID: <M-Mosric: paste 40-char ID from git rev-parse cw1-final here>

ICT 1202 Coursework One - Case 5, Version E
Program: Boda-boda Parcel Delivery Fare Calculator
Client: The chairperson of a boda-boda stage
Group: Day Group 25 (D-G25)

# How to compile and run:
  gcc -Wall -Wextra src/input.c src/pricing.c src/delivery_calculator.c -o cw1_g25
  ./cw1_g25

# Extensions included:
  1. Displays the parcel weight band label (Light, Medium, or Heavy) on the slip.
  2. Displays the destination zone name (Within town, Nearby, or Far) and express status (Yes/No) on the slip.
  
# Fare Rules:
  - Weight: 1-5 kg = UGX 3000, 6-15 kg = UGX 5000, 16-30 kg = UGX 8000
  - Zone: 1 Within town = UGX 0, 2 Nearby = UGX 2000, 3 Far = UGX 4000
  - Express: 1 Yes = UGX 2500, 0 No = UGX 0
  - Total Fare = Weight charge + Zone charge + Express fee

# Input Order and Validation:
  1. Parcel weight in kg, whole number 1 to 30
  2. Destination zone code, 1, 2 or 3
  3. Express delivery, 1 for Yes or 0 for No
Invalid or out-of-range input is rejected with a clear error message naming the wrong input. No slip or total is printed.

# Testing:
Official test screenshots Row0 to Row9 are in the tests/ folder.
Row8 is invalid weight and Row9 is invalid zone, both correctly rejected.
  
# Submission structure:
  - src/            C source files and shared header (parcel.h, input.c, pricing.c, delivery_calculator.c)
  - design/         Problem analysis, IPO tables, pseudocode, and flowchart
  - tests/          Official test screenshots (row0.png - row9.png) and personal row screenshots
  - contributions/  Individual contribution statements
  - DESIGN_DECISIONS.txt  5 real design decisions
  - README.txt      This file
