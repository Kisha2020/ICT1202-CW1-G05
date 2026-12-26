\# INPUT – PROCESSING – OUTPUT (IPO)



\*\*Project Title:\*\* Mobile Savings System  

\*\*Course:\*\* ICT1202 – Programming Fundamentals  

\*\*Group:\*\* 05  

\*\*Cohort:\*\* Evening  

\*\*Case:\*\* 12  

\*\*Version:\*\* F



\## 1. INPUT

\- Savings balance in Uganda Shillings (UGX).

\- Early withdrawal choice (1 = Yes, 0 = No).



\## 2. PROCESSING

1\. Accept the savings balance from the user.

2\. Check whether the balance is between UGX 0 and UGX 10,000,000.

3\. Accept and validate the early withdrawal choice.

4\. Determine the applicable interest rate:

&#x20;  - UGX 0–99,999: 0%

&#x20;  - UGX 100,000–999,999: 1%

&#x20;  - UGX 1,000,000–4,999,999: 2%

&#x20;  - UGX 5,000,000–10,000,000: 3%

5\. Calculate the interest.

6\. If early withdrawal is selected, deduct a penalty of UGX 5,000.

7\. Ensure net interest does not go below zero.

8\. Calculate the new balance by adding net interest to the original savings balance.



\## 3. OUTPUT

\- Original savings balance.

\- Applicable interest rate.

\- Calculated interest.

\- Early withdrawal penalty, where applicable.

\- Net interest earned.

\- New savings balance.

\- Error message if invalid input is entered.

