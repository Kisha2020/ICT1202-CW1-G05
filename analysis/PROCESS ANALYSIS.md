PROCESS ANALYSIS



Project: Mobile Savings System  

Group: E-G05 – Evening Cohort  

Case: 12 – Version F



1\. Introduction



Process analysis explains the operations performed by the Mobile Savings System to calculate savings interest and the final balance.



2\. Processing Steps



1\. Display the program heading and project information.

2\. Request the customer's savings balance.

3\. Validate the savings balance.

4\. Determine the applicable interest rate according to the balance band.

5\. Calculate the gross interest.

6\. Request the early withdrawal status.

7\. Validate the withdrawal choice.

8\. Determine the early withdrawal penalty.

9\. Calculate net interest.

10\. Ensure net interest does not fall below zero.

11\. Calculate the new savings balance.

12\. Display the transaction receipt.



3\. Interest Rate Determination



The program uses the following balance bands:

|Savings balance (UGX)|Interest rate|
|-|-|
|0–99,999|0%|
|100,000–999,999|1%|
|1,000,000–4,999,999|2%|
|5,000,000–10,000,000|3%|





4\. Calculations



Gross Interest



Interest = Savings Balance × Interest Rate / 100



Net Interest



Net Interest = Interest − Penalty



If net interest is negative, it is set to zero.



New Balance



New Balance = Original Balance + Net Interest



5\. Conclusion



The system uses conditional statements and arithmetic operations to determine interest rates, calculate penalties and obtain the customer's final savings balance.

