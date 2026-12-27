# ICT1202-CW1-G05

###### Mobile Savings System – Case 12, Version F

###### Project Description



Group Information

Group: E-G05 (Group 05)

Cohort: Evening

Version: F

Programming Language: C

Development Environment: Dev-C++



1\. Project Description

This project involves developing a C program for a mobile savings system. The program calculates monthly interest earned by customers based on their savings balance.



It also calculates an early withdrawal penalty where a customer withdraws savings before the agreed period.



The system displays the customer's savings information, interest earned, penalty charged and final balance.



2\. Objectives

The objectives of this project are to:

1\. Develop a C program that calculates savings interest.

2\. Apply different interest rates according to savings balance bands.

3\. Calculate penalties for early withdrawals.

4\. Display accurate financial results.

5\. Practise decision-making statements and programming techniques in C.



3\. Business Rules

This program calculates savings interest based on the customer's savings balance and determines the penalty for early withdrawal.



Interest Rates

|Savings Balance (UGX)|Interest Rate|
|-|-:|
|0–99,999|0%|
|100,000–999,999|1%|
|1,000,000–4,999,999|2%|
|5,000,000–10,000,000|3%|

###### 

4\. Program Calculations



The program uses the following formulas:



\- Gross Interest = Savings Balance × Interest Rate

\- Penalty = Gross Interest × %rate(for early withdrawal)

\- Net Interest = Gross Interest − Penalty

\- Final Balance = Savings Balance + Net Interest



5\. Program Features

\- Accepts customer information.

\- Accepts savings balance.

\- Determines the applicable interest rate.

\- Calculates monthly interest.

\- Checks early withdrawal status.

\- Calculates the applicable penalty.

\- Displays the final savings balance.



6\. Technologies Used

\- C Programming Language

\- Dev-C++ IDE

\- Git and GitHub

\- Git Bash



7\. Project Structure



src/ - C source code

tests/ - Program testing screenshots

analysis/ - Problem analysis

design/ - Program design



8\. Testing

The program is tested using different savings balances to verify:

\- Correct selection of interest rates.

\- Accurate interest calculations.

\- Correct early withdrawal penalty.

\- Correct final balance.

\- Proper handling of different input values.



Screenshots of test results are maintained in the tests folder.



9\. Expected Output

The program should display:

\- Customer details.

\- Savings balance.

\- Applicable interest rate.

\- Gross interest earned.

\- Early withdrawal penalty, where applicable.

\- Net interest.

\- Final savings balance.



10\. Conclusion

This project demonstrates how C programming can be used to solve a practical financial problem. It applies decision-making statements, calculations, user input and output to develop a simple mobile savings system.

