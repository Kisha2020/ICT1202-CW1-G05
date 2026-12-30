ICT1202-CW1-G05

Mobile Savings System – Case 12, Version F

1. Group Information

Course: ICT 1202 – Programming Fundamentals
Group: E-G05 (Group 05)
Cohort: Evening
Case: 12
Version: F
Programming Language: C
Development Environment: Dev-C++

2. Project Description

This project involves developing a C program for a mobile savings system. The program calculates monthly interest earned by customers based on their savings balance.

It also calculates an early withdrawal penalty using a percentage of the calculated interest when a customer withdraws savings before the agreed period.

The system displays the customer's savings information, interest earned, penalty charged and final balance.

3. Objectives

The objectives of this project are to:

1. Develop a C program that calculates savings interest.
2. Apply different interest rates according to savings balance bands.
3. Calculate penalties for early withdrawals using a percentage.
4. Display accurate financial results.
5. Practise decision-making statements and programming techniques in C.

4. Business Rules

The program calculates savings interest according to the customer's savings balance.

Interest Rates

Savings Balance (UGX) | Interest Rate 
0–99,999 | 0% 
100,000–999,999 | 1% 
1,000,000–4,999,999 | 2% 
5,000,000–10,000,000 | 3% 

Early Withdrawal

An early withdrawal penalty is calculated as a percentage of the gross interest earned.

The applicable penalty percentage is determined by the program .

Net interest is calculated after deducting the penalty.

5. Program Calculations

The program uses the following formulas:

- Gross Interest = Savings Balance × Interest Rate
- Early Withdrawal Penalty = Gross Interest × Penalty Percentage
- Net Interest = Gross Interest − Early Withdrawal Penalty
- Final Balance = Savings Balance + Net Interest

6. Program Features

- Accepts customer information.
- Accepts savings balance.
- Determines the applicable interest rate.
- Calculates monthly interest.
- Checks early withdrawal status.
- Calculates the applicable percentage-based penalty.
- Displays the final savings balance.

7. Technologies Used

- C Programming Language
- Dev-C++ IDE
- Git and GitHub
- Git Bash

8. Project Structure

 text
ICT1202-CW1-G05

 src/             C source code
 tests/           Program testing screenshots
 analysis/        Problem analysis
 design/          Program design and IPO
 contributions/   Individual group contributions
 README.md        Project documentation
 pseudocode.txt   Program pseudocode

9. Testing

The program is tested using different savings balances to verify:

- Correct selection of interest rates.
- Accurate interest calculations.
- Correct early withdrawal penalty.
- Correct final balance.
- Proper handling of different input values.

Screenshots of test results are maintained in the tests folder.

10. Expected Program Outputs

The program displays:

- Customer details.
- Savings balance.
- Applicable interest rate.
- Gross interest earned.
- Early withdrawal penalty, where applicable.
- Net interest.
- Final savings balance.

11. Conclusion

This project demonstrates how C programming can be used to solve a practical financial problem. It applies decision-making statements, calculations, user input and output to develop a simple mobile savings system.
